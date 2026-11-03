#include <windows.h>
#include <algorithm>
#include <array>
#include <cstdint>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <iomanip>
#include <iostream>
#include <sstream>
#include <string>
#include <vector>

struct Handle {
    HANDLE value = nullptr;
    ~Handle() { if (value) CloseHandle(value); }
};
struct Binding {
    uint64_t channel{}, context{}, encoder{}, field{}, wrapper{}, klass{};
};
struct Stats {
    uint64_t polls{}, reads{}, unreadable{}, eligible{}, raced{}, snapshots{};
};
uint64_t frequency{};
uint64_t now_ns() {
    LARGE_INTEGER value{};
    QueryPerformanceCounter(&value);
    const auto ticks = static_cast<uint64_t>(value.QuadPart);
    return ticks / frequency * 1000000000ULL + ticks % frequency * 1000000000ULL / frequency;
}
template<class T> T at(const std::array<unsigned char, 72>& raw, size_t pos) {
    T value{};
    std::memcpy(&value, raw.data()+pos, sizeof(value));
    return value;
}
bool read(HANDLE process, uint64_t address, void* target, size_t size, Stats& stats) {
    SIZE_T done{};
    ++stats.reads;
    if (address && ReadProcessMemory(process, reinterpret_cast<void*>(address), target, size, &done) && done==size) return true;
    ++stats.unreadable;
    return false;
}
std::string hex(uint64_t value) {
    std::ostringstream s; s << "0x" << std::hex << value; return s.str();
}
std::string bytes_hex(const unsigned char* data, size_t size) {
    static constexpr char digits[]="0123456789abcdef";
    std::string result(size*2,'0');
    for (size_t i=0;i<size;++i) {
        result[2*i]=digits[data[i]>>4]; result[2*i+1]=digits[data[i]&15];
    }
    return result;
}
bool sample(HANDLE process, const Binding& b, Stats& stats, std::ofstream& stream) {
    const auto started=now_ns();
    uint32_t narrow{};
    if (!read(process,b.wrapper+16,&narrow,4,stats) || !narrow) return true;
    const uint64_t buffer=static_cast<uint64_t>(narrow)<<3;
    std::array<unsigned char,72> before{},after{};
    if (!read(process,buffer,before.data(),before.size(),stats)) return true;
    if ((static_cast<uint64_t>(at<uint32_t>(before,8))<<3)!=b.klass) return true;
    const auto writer=at<int32_t>(before,12), offset=at<int32_t>(before,48), capacity=at<int32_t>(before,52);
    if (at<uint32_t>(before,32)!=2 || writer<61 || writer>capacity || offset<0 || capacity<=0) return true;
    const uint64_t memory=static_cast<uint64_t>(at<uint32_t>(before,64))<<3;
    if (!memory) return true;
    ++stats.eligible;
    std::array<uint32_t,4> array_header{};
    if (!read(process,memory,array_header.data(),16,stats) || array_header[2]!=0xf8000105U ||
        static_cast<uint64_t>(offset)+capacity>array_header[3]) return true;
    const auto count=static_cast<size_t>(std::min(writer,65536));
    std::vector<unsigned char> data(count),verify(count);
    if (!read(process,memory+16+offset,data.data(),count,stats) || !read(process,buffer,after.data(),after.size(),stats)) return true;
    for (const auto pos : {8U,32U,48U,52U,64U}) {
        if (at<uint32_t>(before,pos)!=at<uint32_t>(after,pos)) { ++stats.raced; return true; }
    }
    if (at<int32_t>(after,12)<writer || at<int32_t>(after,12)>capacity) { ++stats.raced; return true; }
    if (!read(process,memory+16+offset,verify.data(),count,stats) || !std::equal(data.begin(),data.begin()+count,verify.begin())) {
        ++stats.raced; return true;
    }
    uint32_t check{};
    if (!read(process,b.wrapper+16,&check,4,stats) || check!=narrow) { ++stats.raced; return true; }
    uint32_t wrapper_check{};
    if (!read(process,b.encoder+b.field,&wrapper_check,4,stats) || (static_cast<uint64_t>(wrapper_check)<<3)!=b.wrapper) return false;
    const auto ended=now_ns();
    ++stats.snapshots;
    stream << "{\"read_ns\":[" << started << ',' << ended << "],\"channel\":\"" << hex(b.channel)
           << "\",\"context\":\"" << hex(b.context) << "\",\"buffer\":\"" << hex(buffer)
           << "\",\"memory\":\"" << hex(memory) << "\",\"offset\":" << offset
           << ",\"capacity\":" << capacity << ",\"writer_before\":" << writer
           << ",\"writer_after\":" << at<int32_t>(after,12) << ",\"raw_ref_count\":2,\"data_hex\":\""
           << bytes_hex(data.data(),count) << "\"}\n";
    return true;
}
int main(int argc,char** argv) {
    if (argc!=3) { std::cerr << "Expected config and output directory\n"; return 2; }
    std::ifstream config(argv[1]);
    DWORD pid{}; unsigned seconds{}, interval_us{};
    config >> pid >> seconds >> interval_us;
    if (!config || seconds<1 || seconds>310 || interval_us<50 || interval_us>10000) return 2;
    std::vector<Binding> bindings;
    Binding binding{};
    while (config >> std::hex >> binding.channel >> binding.context >> binding.encoder >> binding.field >> binding.wrapper >> binding.klass) bindings.push_back(binding);
    if (bindings.empty() || bindings.size()>4) return 2;
    Handle process{OpenProcess(PROCESS_VM_READ|PROCESS_QUERY_INFORMATION,FALSE,pid)};
    if (!process.value) { std::cerr << "OpenProcess " << GetLastError(); return 3; }
    Handle timer{CreateWaitableTimerExW(nullptr,nullptr,2,TIMER_ALL_ACCESS)};
    if (!timer.value) { std::cerr << "High resolution timer " << GetLastError(); return 3; }
    LARGE_INTEGER freq{}; QueryPerformanceFrequency(&freq); frequency=static_cast<uint64_t>(freq.QuadPart);
    const std::filesystem::path out(argv[2]);
    std::ofstream records(out/"active-buffers.jsonl"), progress(out/"native-progress.log");
    if (!records || !progress) return 4;
    Stats stats{}; const auto start=now_ns(); auto last_tick=start; uint64_t total_gap{},max_gap{},next_check=start;
    std::ofstream(out/"native.ready") << "ready";
    bool valid=true;
    while (now_ns()-start < static_cast<uint64_t>(seconds)*1000000000ULL && valid) {
        const auto tick=now_ns(), gap=tick-last_tick;
        last_tick=tick; total_gap+=gap; max_gap=std::max(max_gap,gap); ++stats.polls;
        for (const auto& b:bindings) if (!sample(process.value,b,stats,records)) { valid=false; break; }
        if (tick>=next_check) {
            records.flush(); progress << "polls " << stats.polls << " eligible " << stats.eligible << " snapshots " << stats.snapshots << '\n'; progress.flush();
            if (std::filesystem::exists(out/"stop.request") || stats.snapshots>=20000) break;
            DWORD exit_code{};
            if (!GetExitCodeProcess(process.value,&exit_code) || exit_code!=STILL_ACTIVE) { valid=false; break; }
            next_check=tick+1000000000ULL;
        }
        LARGE_INTEGER due{}; due.QuadPart=-static_cast<LONGLONG>(interval_us)*10;
        if (!SetWaitableTimer(timer.value,&due,0,nullptr,nullptr,FALSE) || WaitForSingleObject(timer.value,1000)!=WAIT_OBJECT_0) { valid=false; break; }
    }
    records.flush();
    std::ofstream summary(out/"native-summary.json");
    summary << "{\"valid\":" << (valid?"true":"false") << ",\"pid\":" << pid << ",\"polls\":" << stats.polls
            << ",\"reads\":" << stats.reads << ",\"unreadable\":" << stats.unreadable << ",\"eligible\":" << stats.eligible
            << ",\"raced\":" << stats.raced << ",\"snapshots\":" << stats.snapshots << ",\"elapsed_ns\":" << now_ns()-start
            << ",\"mean_interval_ns\":" << (stats.polls?total_gap/stats.polls:0) << ",\"max_interval_ns\":" << max_gap << "}";
    return valid?0:5;
}
