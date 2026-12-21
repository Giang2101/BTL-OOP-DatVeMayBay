#include "../include/Ghe.h"
static const char* TEN_COT = "ABCD";
Ghe::Ghe(int hang, int cot) : hang_(hang), cot_(cot), daDat_(0){}
std::string Ghe::tenGhe() const {
    return std::to_string(hang_+1) + std::string(1, TEN_COT[cot_]);
}
