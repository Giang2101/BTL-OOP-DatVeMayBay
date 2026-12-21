#include "../include/VeFactory.h"

std::unique_ptr<Ve> VeFactory::taoVe(int loai, int maVe, const HanhKhach& hk,
                                     const std::string& maChuyen, Ghe* ghe, int giaCoBan) {
    if (loai == 1) return std::unique_ptr<Ve>(new VeMotChieu(maVe, hk, maChuyen, ghe, giaCoBan));
    return std::unique_ptr<Ve>(new VeKhuHoi(maVe, hk, maChuyen, ghe, giaCoBan));
}
