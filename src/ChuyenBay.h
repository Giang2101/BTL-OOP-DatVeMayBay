#pragma once
#include <memory>
#include <string>
#include <vector>
#include "Ghe.h"
#include "NgayGio.h"

// ChuyenBay so huu so do ghe (mang 2 chieu unique_ptr<Ghe>) nen khong sao chep duoc.
class ChuyenBay {
public:
    static constexpr int SO_HANG = 8;
    static constexpr int SO_COT = 4;

private:
    std::string ma_, diemDi_, diemDen_;
    NgayGio gioKhoiHanh_;
    long long giaCoBan_;
    long long doanhThu_;
    std::vector<std::vector<std::unique_ptr<Ghe>>> soDo_;

public:
    ChuyenBay(const std::string& ma, const std::string& diemDi, const std::string& diemDen,
              const NgayGio& gioKhoiHanh, long long giaCoBan);
    ChuyenBay(const ChuyenBay&) = delete;
    ChuyenBay& operator=(const ChuyenBay&) = delete;

    const std::string& ma() const { return ma_; }
    const std::string& diemDi() const { return diemDi_; }
    const std::string& diemDen() const { return diemDen_; }
    const NgayGio& gioKhoiHanh() const { return gioKhoiHanh_; }
    long long giaCoBan() const { return giaCoBan_; }
    long long doanhThu() const { return doanhThu_; }
    void congDoanhThu(long long soTien) { doanhThu_ += soTien; }

    Ghe* ghe(int hang, int cot) const { return soDo_[hang][cot].get(); }
    int demGheDaDat() const;
    int tongSoGhe() const { return SO_HANG * SO_COT; }

    void inThongTin() const;
    void inSoDo() const;
};
