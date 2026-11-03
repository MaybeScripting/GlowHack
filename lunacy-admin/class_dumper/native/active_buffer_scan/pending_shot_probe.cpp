#include <windows.h>
#include <array>
#include <algorithm>
#include <cstdint>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <set>
#include <string>
#include <vector>
#ifdef SINGLE_SHOT_WRITE
#include "one_shot_plan.hpp"
#include <iomanip>
#endif

struct Handle { HANDLE value{}; ~Handle(){if(value)CloseHandle(value);} };
uint64_t frequency{},reads{},failures{};
uint64_t now_ns(){ LARGE_INTEGER v{};QueryPerformanceCounter(&v);auto t=static_cast<uint64_t>(v.QuadPart);return t/frequency*1000000000ULL+t%frequency*1000000000ULL/frequency; }
template<size_t N> using Bytes=std::array<unsigned char,N>;
template<class T,size_t N> T at(const Bytes<N>& b,size_t offset){T v{};std::memcpy(&v,b.data()+offset,sizeof(v));return v;}
template<size_t N> bool read(HANDLE h,uint64_t address,Bytes<N>& b){SIZE_T done{};++reads;if(address&&ReadProcessMemory(h,reinterpret_cast<void*>(address),b.data(),N,&done)&&done==N)return true;++failures;return false;}
uint64_t ref(HANDLE h,uint64_t address){Bytes<4>b{};return read(h,address,b)?static_cast<uint64_t>(at<uint32_t>(b,0))<<3:0;}
template<size_t N> uint64_t type(const Bytes<N>& b){return static_cast<uint64_t>(at<uint32_t>(b,8))<<3;}
std::string hex_bytes(const unsigned char* b,size_t n){constexpr char digits[]="0123456789abcdef";std::string s(n*2,'0');for(size_t i=0;i<n;++i){s[i*2]=digits[b[i]>>4];s[i*2+1]=digits[b[i]&15];}return s;}
struct Config {DWORD pid{};unsigned seconds{},interval{};uint64_t queue{},qklass{},taskklass{},packetklass{},payloadklass{},vectorklass{};std::set<uint64_t> contexts;};
struct Queue {uint64_t producer{},consumer{},mask{},buffer{};};
bool queue_header(HANDLE h,const Config& c,Queue& q){
    Bytes<64>b{};if(!read(h,c.queue,b)||type(b)!=c.qklass)return false;
    q={at<uint64_t>(b,16),at<uint64_t>(b,32),at<uint64_t>(b,24),static_cast<uint64_t>(at<uint32_t>(b,40))<<3};
    return q.buffer&&(q.producer%2==0)&&(q.consumer%2==0)&&q.mask<=8190&&q.producer>=q.consumer
        &&q.producer-q.consumer<=q.mask+2&&(q.mask+2)%2==0
        &&q.buffer==(static_cast<uint64_t>(at<uint32_t>(b,44))<<3);
}
bool still_pending(HANDLE h,const Config& c,const Queue& initial,uint64_t index,uint64_t task,Queue& after){
    if(!queue_header(h,c,after)||after.buffer!=initial.buffer||after.mask!=initial.mask||after.consumer>index||index>=after.producer)return false;
    return ref(h,after.buffer+16+((index&after.mask)/2)*4)==task;
}
struct Shot {uint64_t index{},task{},packet{},payload{},context{},a{},b{},identified{},last_pending{},first_absent{};bool probe{};};
bool vectors(HANDLE h,const Config& c,const Shot& s,Bytes<56>& out){
    Bytes<40>a{},b{};Bytes<72>payload{};
    if(!read(h,s.a,a)||!read(h,s.b,b)||type(a)!=c.vectorklass||type(b)!=c.vectorklass||!read(h,s.payload,payload)||type(payload)!=c.payloadklass)return false;
    if((static_cast<uint64_t>(at<uint32_t>(payload,56))<<3)!=s.a||(static_cast<uint64_t>(at<uint32_t>(payload,52))<<3)!=s.b)return false;
    size_t pos=0;
    for(const auto* v:{&a,&b})for(size_t offset:{16U,32U,24U})for(size_t i=0;i<8;++i)out[pos++]=(*v)[offset+7-i];
    for(size_t offset:{24U,12U})for(size_t i=0;i<4;++i)out[pos++]=payload[offset+3-i];
    return true;
}
bool object_links(HANDLE h,const Config& c,const Shot& s){
    Bytes<32>task{};Bytes<16>packet{};
    return read(h,s.task,task)&&type(task)==c.taskklass&&read(h,s.packet,packet)&&type(packet)==c.packetklass
        &&(static_cast<uint64_t>(at<uint32_t>(task,24))<<3)==s.packet
        &&(static_cast<uint64_t>(at<uint32_t>(task,16))<<3)==s.context
        &&(static_cast<uint64_t>(at<uint32_t>(packet,12))<<3)==s.payload;
}
#ifdef SINGLE_SHOT_WRITE
void mutate_once(HANDLE h,const Config& c,const Shot& s,const Queue& prior,const Bytes<56>& signature,const std::filesystem::path& dir,SingleAttempt& budget,bool armed,unsigned& attempts,unsigned limit){
    if(budget.spent||!s.probe||!armed||attempts>=limit)return;
    ++attempts;
    const auto record_dir=limit==1?dir:dir/("attempt-"+std::to_string(attempts));
    const auto address=s.b+16;const auto plan=make_one_shot_plan(signature,address);
    Bytes<56> before{},after{};Bytes<8> field{};Queue checked{},post{};
    bool attempted=false,write_ok=false,pending_after=false,readback=false;SIZE_T written{};DWORD error{};
    const char* rejection=nullptr;
    const auto start=now_ns();
    if(!plan.valid||s.a==s.b)rejection="invalid plan or aliased vectors";
    else if(!vectors(h,c,s,before)||before!=signature)rejection="source changed";
    else if(!object_links(h,c,s))rejection="task links changed";
    else if(!read(h,address,field)||at<double>(field,0)!=plan.original)rejection="target value changed";
    else if(!still_pending(h,c,prior,s.index,s.task,checked))rejection="task no longer pending";
    if(!rejection){
        attempted=true;
        write_ok=WriteProcessMemory(h,reinterpret_cast<void*>(address),&plan.replacement,8,&written)!=0;
        error=write_ok?0:GetLastError();
        readback=vectors(h,c,s,after)&&after==plan.expected;
        pending_after=object_links(h,c,s)&&still_pending(h,c,checked,s.index,s.task,post);
    }
    const auto end=now_ns();
    std::ofstream intent(record_dir/"mutation-intent.json");
    intent<<"{\"packet\":\"0x"<<std::hex<<s.packet<<"\",\"payload\":\"0x"<<s.payload<<"\",\"target\":\"0x"<<address
          <<"\",\"context\":\"0x"<<s.context<<std::dec<<"\",\"queue_index\":"<<s.index<<",\"original\":"<<std::setprecision(17)<<plan.original<<",\"replacement\":"<<plan.replacement
          <<",\"delta\":0.125,\"original_signature_hex\":\""<<hex_bytes(signature.data(),56)<<"\",\"expected_signature_hex\":\""<<hex_bytes(plan.expected.data(),56)<<"\"}";
    intent.close();
    budget.spent=attempts>=limit||(attempted&&(!write_ok||written!=8||!readback));
    std::ofstream result(record_dir/"mutation-result.json");
    result<<"{\"write_calls\":"<<(attempted?1:0)<<",\"write_ok\":"<<(write_ok?"true":"false")<<",\"bytes_written\":"<<written<<",\"win32_error\":"<<error
          <<",\"readback_matches_expected\":"<<(readback?"true":"false")<<",\"pending_after_write\":"<<(pending_after?"true":"false")
          <<",\"operation_ns\":["<<start<<','<<end<<"],\"readback_signature_hex\":\""<<(readback?hex_bytes(after.data(),56):"")
          <<"\",\"rejection\":\""<<(rejection?rejection:"")<<"\",\"attempt_budget_spent\":true}";
}
#endif
int main(int argc,char** argv){
#ifdef SINGLE_SHOT_WRITE
    unsigned mutation_limit=1;
    if(argc==5&&std::string(argv[3])=="--write-series-endpoint-x"){
        try{mutation_limit=static_cast<unsigned>(std::stoul(argv[4]));}catch(...){return 2;}
        if(mutation_limit<2||mutation_limit>20)return 2;
    }else if(argc!=4||std::string(argv[3])!="--write-one-endpoint-x")return 2;
#else
    if(argc!=3)return 2;
#endif
    Config c;std::ifstream config(argv[1]);config>>c.pid>>c.seconds>>c.interval>>std::hex>>c.queue>>c.qklass>>c.taskklass>>c.packetklass>>c.payloadklass>>c.vectorklass;
    uint64_t ctx{};while(config>>std::hex>>ctx)c.contexts.insert(ctx);
    if(!c.pid||c.seconds<1||c.seconds>310||c.interval<50||c.contexts.empty())return 2;
    DWORD access=PROCESS_VM_READ|PROCESS_QUERY_INFORMATION;
#ifdef SINGLE_SHOT_WRITE
    access|=PROCESS_VM_WRITE|PROCESS_VM_OPERATION;
    SingleAttempt mutation_budget;unsigned mutation_attempts=0;
#endif
    Handle h{OpenProcess(access,FALSE,c.pid)},timer{CreateWaitableTimerExW(nullptr,nullptr,2,TIMER_ALL_ACCESS)};
    if(!h.value||!timer.value)return 3;
    LARGE_INTEGER f{};QueryPerformanceFrequency(&f);frequency=static_cast<uint64_t>(f.QuadPart);
    const std::filesystem::path dir(argv[2]);std::ofstream events(dir/"native-shots.jsonl"),progress(dir/"native-progress.log");
    if(!events||!progress)return 4;
    std::vector<Shot> shots;std::set<uint64_t> seen;uint64_t polls{},raced{},typed{},probe_ok{};
    const auto started=now_ns();auto next_check=started,last_tick=started;uint64_t max_gap{},sum_gap{};
    std::ofstream(dir/"native.ready")<<"ready";
    while(now_ns()-started<static_cast<uint64_t>(c.seconds)*1000000000ULL){
        const auto tick=now_ns();const auto gap=tick-last_tick;last_tick=tick;sum_gap+=gap;max_gap=std::max(max_gap,gap);++polls;
#ifdef SINGLE_SHOT_WRITE
        const bool armed=!mutation_budget.spent&&std::filesystem::exists(dir/"arm.request")&&!std::filesystem::exists(dir/"stop.request");
#endif
        Queue q{};
        if(queue_header(h.value,c,q)){
            for(auto& s:shots)if(!s.first_absent){
                if(q.consumer>s.index)s.first_absent=now_ns();
                else if(ref(h.value,q.buffer+16+((s.index&q.mask)/2)*4)==s.task&&object_links(h.value,c,s))s.last_pending=tick;
            }
            for(uint64_t index=q.consumer;index<q.producer&&index<q.consumer+128;index+=2){
                if(seen.count(index))continue;
                const auto task=ref(h.value,q.buffer+16+((index&q.mask)/2)*4);Bytes<32>t{};
                if(!read(h.value,task,t)||type(t)!=c.taskklass)continue;
                Shot s{};s.index=index;s.task=task;s.packet=static_cast<uint64_t>(at<uint32_t>(t,24))<<3;s.context=static_cast<uint64_t>(at<uint32_t>(t,16))<<3;
                if(!c.contexts.count(s.context))continue;
                Bytes<16>packet{};if(!read(h.value,s.packet,packet)||type(packet)!=c.packetklass)continue;
                s.payload=static_cast<uint64_t>(at<uint32_t>(packet,12))<<3;Bytes<72>payload{};
                if(!read(h.value,s.payload,payload)||type(payload)!=c.payloadklass)continue;
                ++typed;seen.insert(index);
                s.a=static_cast<uint64_t>(at<uint32_t>(payload,56))<<3;s.b=static_cast<uint64_t>(at<uint32_t>(payload,52))<<3;
                const auto capture_start=now_ns();Bytes<56>signature{},repeat{};Queue after{};
                if(!vectors(h.value,c,s,signature)||!object_links(h.value,c,s)||!still_pending(h.value,c,q,index,task,after)){++raced;continue;}
                s.identified=now_ns();const auto probe_start=s.identified;
                Queue probe_after{};
                s.probe=vectors(h.value,c,s,repeat)&&repeat==signature&&object_links(h.value,c,s)&&still_pending(h.value,c,after,index,task,probe_after);
                const auto probe_end=now_ns();s.last_pending=s.probe?probe_end:s.identified;if(s.probe)++probe_ok;
#ifdef SINGLE_SHOT_WRITE
                mutate_once(h.value,c,s,probe_after,signature,dir,mutation_budget,armed,mutation_attempts,mutation_limit);
#endif
                shots.push_back(s);
                events<<"{\"packet\":\"0x"<<std::hex<<s.packet<<"\",\"payload\":\"0x"<<s.payload<<"\",\"context\":\"0x"<<s.context
                      <<"\",\"vector_class\":\"0x"<<s.a<<"\",\"vector_for\":\"0x"<<s.b<<std::dec<<"\",\"index\":"<<index
                      <<",\"capture_started_ns\":"<<capture_start<<",\"identified_ns\":"<<s.identified<<",\"probe_finished_ns\":"<<probe_end
                      <<",\"probe_duration_ns\":"<<probe_end-probe_start<<",\"probe_still_pending\":"<<(s.probe?"true":"false")
                      <<",\"signature_hex\":\""<<hex_bytes(signature.data(),signature.size())<<"\"}\n";
            }
        }
        if(tick>=next_check){events.flush();progress<<"polls "<<polls<<" captured "<<shots.size()<<" probe_ok "<<probe_ok<<" raced "<<raced<<'\n';progress.flush();
            if(std::filesystem::exists(dir/"stop.request")||shots.size()>=256)break;DWORD exit_code{};if(!GetExitCodeProcess(h.value,&exit_code)||exit_code!=STILL_ACTIVE)break;next_check=tick+1000000000ULL;}
        LARGE_INTEGER due{};due.QuadPart=-static_cast<LONGLONG>(c.interval)*10;
        if(!SetWaitableTimer(timer.value,&due,0,nullptr,nullptr,FALSE)||WaitForSingleObject(timer.value,1000)!=WAIT_OBJECT_0)return 5;
    }
    events.flush();std::ofstream report(dir/"native-summary.json");
    report<<"{\"pid\":"<<c.pid<<",\"polls\":"<<polls<<",\"reads\":"<<reads<<",\"read_failures\":"<<failures
          <<",\"typed_candidates\":"<<typed<<",\"raced_before_confirmation\":"<<raced<<",\"captured\":"<<shots.size()<<",\"probe_ok\":"<<probe_ok
          <<",\"mean_interval_ns\":"<<(polls?sum_gap/polls:0)<<",\"max_interval_ns\":"<<max_gap<<",\"timings\":[";
    for(size_t i=0;i<shots.size();++i){const auto& s=shots[i];if(i)report<<',';report<<"{\"index\":"<<s.index<<",\"identified_ns\":"<<s.identified<<",\"last_pending_ns\":"<<s.last_pending<<",\"first_absent_ns\":"<<s.first_absent<<'}';}
    report<<"]}";return 0;
}
