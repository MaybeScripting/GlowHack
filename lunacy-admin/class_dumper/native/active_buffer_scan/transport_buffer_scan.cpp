#include <windows.h>
#include <array>
#include <algorithm>
#include <cstdint>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <map>
#include <string>
#include <vector>

struct Handle { HANDLE value{}; ~Handle(){if(value)CloseHandle(value);} };
template<size_t N> using Bytes=std::array<unsigned char,N>;
template<class T,size_t N> T at(const Bytes<N>& b,size_t offset){T v{};std::memcpy(&v,b.data()+offset,sizeof(v));return v;}
uint64_t frequency{},reads{},unreadable{},races{},snapshots{},typed{};
uint64_t now_ns(){LARGE_INTEGER v{};QueryPerformanceCounter(&v);const auto t=static_cast<uint64_t>(v.QuadPart);return t/frequency*1000000000ULL+t%frequency*1000000000ULL/frequency;}
bool read(HANDLE h,uint64_t address,void* data,size_t size){SIZE_T n{};++reads;if(address&&ReadProcessMemory(h,reinterpret_cast<void*>(address),data,size,&n)&&n==size)return true;++unreadable;return false;}
template<size_t N> bool read(HANDLE h,uint64_t address,Bytes<N>& data){return read(h,address,data.data(),N);}
uint64_t ref(HANDLE h,uint64_t address){uint32_t n{};return read(h,address,&n,4)?static_cast<uint64_t>(n)<<3:0;}
template<size_t N> uint64_t type(const Bytes<N>& b){return static_cast<uint64_t>(at<uint32_t>(b,8))<<3;}
std::string hex_bytes(const unsigned char* data,size_t n){constexpr char digits[]="0123456789abcdef";std::string s(n*2,'0');for(size_t i=0;i<n;++i){s[2*i]=digits[data[i]>>4];s[2*i+1]=digits[data[i]&15];}return s;}
struct Config {DWORD pid{};unsigned seconds{},interval{};uint64_t channel{},context{},transport{},channel_type{},transport_type{},queue_type{},entry_type{},buffer_type{};unsigned owner_offset{};};
struct Queue {uint64_t object{};unsigned field{};};
bool root_valid(HANDLE h,const Config& c){
    Bytes<16> ch{},tr{};
    return read(h,c.channel,ch)&&type(ch)==c.channel_type&&read(h,c.transport,tr)&&type(tr)==c.transport_type
        &&ref(h,c.channel+132)==c.transport&&ref(h,c.transport+c.owner_offset)==c.channel;
}
bool sample_queue(HANDLE h,const Config& c,const Queue& q,std::ofstream& output,std::map<int32_t,uint64_t>& sizes){
    if(ref(h,c.transport+q.field)!=q.object)return false;
    Bytes<24> header{};
    if(!read(h,q.object,header)||type(header)!=c.queue_type)return false;
    const auto head=at<uint32_t>(header,16),tail=at<uint32_t>(header,12);
    const uint64_t array=static_cast<uint64_t>(at<uint32_t>(header,20))<<3;
    Bytes<16> array_header{};
    if(!read(h,array,array_header))return true;
    const auto length=at<uint32_t>(array_header,12);
    if(!length||length>65536||head>=length||tail>=length)return true;
    auto index=head;
    for(unsigned n=0;index!=tail&&n<64;++n,index=(index+1)%length){
        const auto slot=array+16+4ULL*index,entry=ref(h,slot),started=now_ns();
        Bytes<64> segment{};
        if(!read(h,entry,segment)||type(segment)!=c.entry_type)continue;
        const uint64_t buffer=static_cast<uint64_t>(at<uint32_t>(segment,60))<<3;
        Bytes<72> before{},after{},last{};
        if(!read(h,buffer,before)||type(before)!=c.buffer_type)continue;
        ++typed;
        const auto writer=at<int32_t>(before,12),reader=at<int32_t>(before,28),offset=at<int32_t>(before,48),capacity=at<int32_t>(before,52);
        ++sizes[writer];
        if(at<uint32_t>(before,32)!=2||reader<0||writer<=0||reader>writer||writer>capacity||writer>65536||offset<0)continue;
        const uint64_t memory=static_cast<uint64_t>(at<uint32_t>(before,64))<<3;
        Bytes<16> backing{};
        if(!read(h,memory,backing)||at<uint32_t>(backing,8)!=0xf8000105U||static_cast<uint64_t>(offset)+capacity>at<uint32_t>(backing,12))continue;
        std::vector<unsigned char> data(static_cast<size_t>(writer)),verify(data.size());
        Bytes<24> queue_after{};
        if(!read(h,memory+16+offset,data.data(),data.size())||!read(h,buffer,after)||before!=after
            ||!read(h,memory+16+offset,verify.data(),verify.size())||data!=verify||!read(h,buffer,last)||last!=before
            ||ref(h,entry+60)!=buffer||ref(h,slot)!=entry||!read(h,q.object,queue_after)||header!=queue_after){++races;continue;}
        if(!root_valid(h,c)||ref(h,c.transport+q.field)!=q.object)return false;
        const auto ended=now_ns();++snapshots;
        output<<"{\"read_ns\":["<<started<<','<<ended<<"],\"channel\":\"0x"<<std::hex<<c.channel
              <<"\",\"context\":\"0x"<<c.context<<"\",\"queue\":\"0x"<<q.object<<"\",\"entry\":\"0x"<<entry
              <<"\",\"buffer\":\"0x"<<buffer<<"\",\"memory\":\"0x"<<memory<<std::dec<<"\",\"offset\":"<<offset
              <<",\"reader_index\":"<<reader<<",\"writer_before\":"<<writer<<",\"writer_after\":"<<writer
              <<",\"capacity\":"<<capacity<<",\"raw_ref_count\":2,\"queue_head\":"<<head<<",\"queue_tail\":"<<tail
              <<",\"data_hex\":\""<<hex_bytes(data.data(),data.size())<<"\"}\n";
    }
    return true;
}
int main(int argc,char** argv){
    if(argc!=3)return 2;
    Config c;std::ifstream input(argv[1]);
    input>>c.pid>>c.seconds>>c.interval>>std::hex>>c.channel>>c.context>>c.transport>>c.channel_type>>c.transport_type>>c.queue_type>>c.entry_type>>c.buffer_type>>c.owner_offset;
    std::vector<Queue> queues;Queue q;while(input>>std::hex>>q.object>>q.field)queues.push_back(q);
    if(!c.pid||!c.channel||!c.transport||!c.buffer_type||c.seconds<1||c.seconds>300||c.interval<50||c.interval>10000||queues.empty()||queues.size()>3)return 2;
    Handle h{OpenProcess(PROCESS_VM_READ|PROCESS_QUERY_INFORMATION,FALSE,c.pid)},timer{CreateWaitableTimerExW(nullptr,nullptr,2,TIMER_ALL_ACCESS)};
    if(!h.value||!timer.value)return 3;
    LARGE_INTEGER freq{};QueryPerformanceFrequency(&freq);frequency=static_cast<uint64_t>(freq.QuadPart);
    const std::filesystem::path out(argv[2]);std::ofstream frames(out/"frames.jsonl"),progress(out/"progress.log");
    if(!frames||!progress||!root_valid(h.value,c))return 4;
    std::map<int32_t,uint64_t> sizes;const auto start=now_ns();auto last=start,next_check=start;uint64_t polls{},sum_gap{},max_gap{};bool valid=true;
    std::ofstream(out/"native.ready")<<"ready";
    while(now_ns()-start<static_cast<uint64_t>(c.seconds)*1000000000ULL){
        const auto tick=now_ns(),gap=tick-last;last=tick;sum_gap+=gap;max_gap=std::max(max_gap,gap);++polls;
        for(const auto& queue:queues)if(!sample_queue(h.value,c,queue,frames,sizes)){valid=false;break;}
        if(!valid)break;
        if(tick>=next_check){frames.flush();progress<<"polls "<<polls<<" typed "<<typed<<" frames "<<snapshots<<" raced "<<races<<'\n';progress.flush();
            if(std::filesystem::exists(out/"stop.request")||snapshots>=50000)break;
            if(!root_valid(h.value,c)){valid=false;break;}next_check=tick+1000000000ULL;}
        LARGE_INTEGER due{};due.QuadPart=-static_cast<LONGLONG>(c.interval)*10;
        if(!SetWaitableTimer(timer.value,&due,0,nullptr,nullptr,FALSE)||WaitForSingleObject(timer.value,1000)!=WAIT_OBJECT_0){valid=false;break;}
    }
    frames.flush();std::ofstream result(out/"result.json");
    result<<"{\"valid\":"<<(valid?"true":"false")<<",\"polls\":"<<polls<<",\"reads\":"<<reads<<",\"unreadable\":"<<unreadable<<",\"typed\":"<<typed<<",\"snapshots\":"<<snapshots<<",\"raced\":"<<races<<",\"mean_interval_ns\":"<<(polls?sum_gap/polls:0)<<",\"max_interval_ns\":"<<max_gap<<",\"writer_sizes\":{";
    bool first=true;for(const auto& pair:sizes){if(!first)result<<',';first=false;result<<'"'<<pair.first<<"\":"<<pair.second;}result<<"}}";
    return valid?0:5;
}
