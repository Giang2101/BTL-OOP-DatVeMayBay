#pragma once
#include <memory>
#include <string>
#include <vector>
#include "ChuyenBay.h"
#include "Ve.h"

class HeThongDatVe {
public:
    static const int MAX_CHUYEN = 50;
    static const int MAX_VE = 500;

private:
    std::vector<std::unique_ptr<ChuyenBay>> dsChuyen_;
    std::vector<std::unique_ptr<Ve>> dsVe_;
    int maVeTiepTheo_;

    int timChuyen(const std::string& ma) const;
    int chonChuyen() const;
    int themMotChuyen();

public:
    HeThongDatVe() : maVeTiepTheo_(1) {}

    void nhapBanDau();
    void themChuyenBay();
    void xemSoDoGhe() const;
    void datVe();
    void huyVe();
    void timTheoTuyen() const;
    void doanhThuTheoChuyen() const;
};
