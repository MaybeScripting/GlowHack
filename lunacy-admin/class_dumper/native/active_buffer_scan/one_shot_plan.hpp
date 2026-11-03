#pragma once
#include <array>
#include <cmath>
#include <cstdint>
#include <cstring>

struct OneShotPlan {
    double original{}, replacement{};
    std::array<unsigned char,56> expected{};
    bool valid{};
};
inline OneShotPlan make_one_shot_plan(const std::array<unsigned char,56>& signature,uint64_t address) {
    OneShotPlan plan{};plan.expected=signature;
    uint64_t bits{};
    for(size_t i=24;i<32;++i)bits=(bits<<8)|signature[i];
    std::memcpy(&plan.original,&bits,8);
    plan.replacement=plan.original+0.125;
    plan.valid=address!=0&&address%8==0&&std::isfinite(plan.original)&&std::abs(plan.original)<10000000
        &&std::isfinite(plan.replacement)&&plan.replacement!=plan.original;
    if(plan.valid){
        std::memcpy(&bits,&plan.replacement,8);
        for(size_t i=0;i<8;++i)plan.expected[24+i]=static_cast<unsigned char>(bits>>(56-i*8));
    }
    return plan;
}
struct SingleAttempt {
    bool spent=false;
    bool claim(){if(spent)return false;spent=true;return true;}
};
