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

struct Settings {DWORD pid{};unsigned seconds{};uint64_t channel{},transport{},scratch{},plain{},cipher{},udp{},unsafe{},outbound{},heap_type{},direct_type{},entry_type{},datagram_type{};};
bool roots(HANDLE h,const Settings& s){return ref(h,s.channel+132)==s.transport&&ref(h,s.transport+160)==s.channel&&ref(h,s.scratch+16)==s.plain&&ref(h,s.scratch+12)==s.cipher&&ref(h,s.udp+52)==s.unsafe&&ref(h,s.unsafe+16)==s.outbound&&ref(h,s.outbound+60)==s.udp;}
struct Frame {Bytes<88> header{};std::vector<unsigned char> data;int32_t reader{},writer{},capacity{};uint64_t address{},start{},end{};};
bool buffer(HANDLE h,const Settings& s,uint64_t address,Frame& f){
    f.address=address;f.start=now_ns();if(!read(h,address,f.header))return false;
    f.reader=at<int32_t>(f.header,28);f.writer=at<int32_t>(f.header,12);f.capacity=at<int32_t>(f.header,52);
    if(at<uint32_t>(f.header,32)!=2||f.reader<0||f.reader>=f.writer||f.writer>f.capacity||f.writer>65536)return false;
    uint64_t data_address{};
    if(type(f.header)==s.heap_type){const auto memory=static_cast<uint64_t>(at<uint32_t>(f.header,64))<<3;const auto offset=at<int32_t>(f.header,48);Bytes<16> a{};
        if(offset<0||!read(h,memory,a)||at<uint32_t>(a,8)!=0xf8000105U||static_cast<uint64_t>(offset)+f.capacity>at<uint32_t>(a,12))return false;data_address=memory+16+offset;
    }else if(type(f.header)==s.direct_type)data_address=at<uint64_t>(f.header,80);else return false;
    f.data.resize(static_cast<size_t>(f.writer));std::vector<unsigned char> again(f.data.size());Bytes<88> end{};
    if(!read(h,data_address,f.data.data(),f.data.size())||!read(h,address,end)||end!=f.header||!read(h,data_address,again.data(),again.size())||again!=f.data||!read(h,address,end)||end!=f.header){++races;return false;}
    f.end=now_ns();return true;
}
void emit(std::ofstream& out,const char* kind,const Frame& f,uint64_t entry=0,uint64_t message=0){
    ++snapshots;out<<"{\"kind\":\""<<kind<<"\",\"read_ns\":["<<f.start<<','<<f.end<<"],\"buffer\":\"0x"<<std::hex<<f.address<<"\",\"entry\":\"0x"<<entry<<"\",\"message\":\"0x"<<message<<std::dec<<"\",\"reader_index\":"<<f.reader<<",\"writer_before\":"<<f.writer<<",\"writer_after\":"<<f.writer<<",\"capacity\":"<<f.capacity<<",\"raw_ref_count\":2,\"data_hex\":\""<<hex_bytes(f.data.data(),f.data.size())<<"\"}\n";
}
int main(int argc,char** argv){
    if(argc!=3)return 2;Settings s;std::ifstream in(argv[1]);in>>s.pid>>s.seconds>>std::hex>>s.channel>>s.transport>>s.scratch>>s.plain>>s.cipher>>s.udp>>s.unsafe>>s.outbound>>s.heap_type>>s.direct_type>>s.entry_type>>s.datagram_type;
    if(!in||s.seconds<1||s.seconds>300)return 2;
    Handle h{OpenProcess(PROCESS_VM_READ|PROCESS_QUERY_INFORMATION,FALSE,s.pid)},timer{CreateWaitableTimerExW(nullptr,nullptr,2,TIMER_ALL_ACCESS)};
    if(!h.value||!timer.value||!roots(h.value,s))return 3;
    for(auto a:{s.plain,s.cipher}){Bytes<16> b{};if(!read(h.value,a,b)||at<uint32_t>(b,8)!=0xf8000105U||at<uint32_t>(b,12)!=1500)return 4;}
    LARGE_INTEGER freq{};QueryPerformanceFrequency(&freq);frequency=static_cast<uint64_t>(freq.QuadPart);
    const std::filesystem::path dir(argv[2]);std::ofstream out(dir/"samples.jsonl"),log(dir/"progress.log");if(!out||!log)return 5;
    Bytes<1500> previous_plain{},previous_cipher{};bool have_previous=false,valid=true;uint64_t polls{},scratch_frames{},pre_frames{},udp_frames{};
    const auto start=now_ns();auto next_check=start;std::ofstream(dir/"native.ready")<<"ready";
    while(now_ns()-start<static_cast<uint64_t>(s.seconds)*1000000000ULL){
        ++polls;
        const auto pre=ref(h.value,s.transport+172);Frame pf;
        if(buffer(h.value,s,pre,pf)&&ref(h.value,s.transport+172)==pre){emit(out,"pre_cipher",pf);++pre_frames;}
        const auto ss=now_ns();Bytes<1500> plain{},cipher{},p2{},c2{};
        if(read(h.value,s.plain+16,plain)&&read(h.value,s.cipher+16,cipher)&&(!have_previous||plain!=previous_plain||cipher!=previous_cipher)){
            if(read(h.value,s.plain+16,p2)&&read(h.value,s.cipher+16,c2)&&plain==p2&&cipher==c2&&roots(h.value,s)){
                ++scratch_frames;out<<"{\"kind\":\"scratch\",\"read_ns\":["<<ss<<','<<now_ns()<<"],\"plain_hex\":\""<<hex_bytes(plain.data(),plain.size())<<"\",\"cipher_hex\":\""<<hex_bytes(cipher.data(),cipher.size())<<"\"}\n";
                previous_plain=plain;previous_cipher=cipher;have_previous=true;
            }else ++races;
        }
        for(auto head_offset:{56U,44U}){
            const auto head=ref(h.value,s.outbound+head_offset);auto entry=head;
            for(unsigned i=0;entry&&i<8;++i){Bytes<64> e{};if(!read(h.value,entry,e)||type(e)!=s.entry_type)break;
                const auto message=static_cast<uint64_t>(at<uint32_t>(e,60))<<3;Bytes<24> m{};
                if(read(h.value,message,m)&&type(m)==s.datagram_type){const auto b=static_cast<uint64_t>(at<uint32_t>(m,16))<<3;Frame frame;Bytes<64> e2{};
                    if(buffer(h.value,s,b,frame)&&read(h.value,entry,e2)&&e2==e&&ref(h.value,message+16)==b&&ref(h.value,s.outbound+head_offset)==head){emit(out,"udp",frame,entry,message);++udp_frames;}
                }
                const auto next=static_cast<uint64_t>(at<uint32_t>(e,52))<<3;if(next==entry)break;entry=next;
            }
        }
        const auto tick=now_ns();if(tick>=next_check){out.flush();log<<"polls "<<polls<<" pre "<<pre_frames<<" scratch "<<scratch_frames<<" udp "<<udp_frames<<'\n';log.flush();
            if(std::filesystem::exists(dir/"stop.request")||out.tellp()>64*1024*1024)break;if(!roots(h.value,s)){valid=false;break;}next_check=tick+1000000000ULL;}
        LARGE_INTEGER due{};due.QuadPart=-500;if(!SetWaitableTimer(timer.value,&due,0,nullptr,nullptr,FALSE)||WaitForSingleObject(timer.value,1000)!=WAIT_OBJECT_0){valid=false;break;}
    }
    out.flush();std::ofstream report(dir/"result.json");report<<"{\"valid\":"<<(valid?"true":"false")<<",\"polls\":"<<polls<<",\"reads\":"<<reads<<",\"unreadable\":"<<unreadable<<",\"raced\":"<<races<<",\"pre_frames\":"<<pre_frames<<",\"scratch_frames\":"<<scratch_frames<<",\"udp_frames\":"<<udp_frames<<'}';return valid?0:6;
}
