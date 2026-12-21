#pragma once
#include <memory>
#include <string>
#include "Ve.h"
class VeFactory {
public:
    static std::unique_ptr<Ve> taoVe(int loai, int maVe, const HanhKhach& hk,
                                     const std::string& maChuyen, Ghe* ghe, int giaCoBan);
};
