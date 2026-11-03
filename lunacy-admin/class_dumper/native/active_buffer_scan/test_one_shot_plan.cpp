#include "one_shot_plan.hpp"
#include <limits>
#include <iostream>

int main(){
    std::array<unsigned char,56> input{};input.fill(0x5a);
    const double original=-4549.5;uint64_t bits{};std::memcpy(&bits,&original,8);
    for(size_t i=0;i<8;++i)input[24+i]=static_cast<unsigned char>(bits>>(56-i*8));
    const auto plan=make_one_shot_plan(input,0x740000010);
    if(!plan.valid||plan.original!=original||plan.replacement!=-4549.375)return 1;
    for(size_t i=0;i<56;++i)if((i<24||i>=32)&&input[i]!=plan.expected[i])return 2;
    if(make_one_shot_plan(input,0x740000011).valid)return 3;
    SingleAttempt budget;if(!budget.claim()||budget.claim())return 4;
    const double nan=std::numeric_limits<double>::quiet_NaN();std::memcpy(&bits,&nan,8);
    for(size_t i=0;i<8;++i)input[24+i]=static_cast<unsigned char>(bits>>(56-i*8));
    if(make_one_shot_plan(input,0x740000010).valid)return 5;
    std::cout<<"one-shot plan: finite aligned one-field change and single-attempt budget verified\n";
    return 0;
}
