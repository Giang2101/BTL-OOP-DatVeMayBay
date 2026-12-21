#include "../include/Ve.h"
#include <iostream>
using namespace std;
Ve::Ve(int maVe, const HanhKhach& hk, const string& maChuyen, Ghe* ghe, int giaCoBan)
    : maVe_(maVe), hk_(hk), maChuyen_(maChuyen), ghe_(ghe), giaCoBan_(giaCoBan), daHuy_(0) {}

int Ve::hanhLyMienPhi() const { return ghe_->hanhLy(); }

void Ve::huy() {
    daHuy_ = 1;
    ghe_->traGhe();
}

void Ve::inVe() const {
    cout << "  Ma ve      : " << maVe_ << "\n";
    cout << "  Loai ve    : " << loaiVe() << "\n";
    cout << "  Hanh khach : " << hk_.ten() << " - " << hk_.sdt() << "\n";
    cout << "  Chuyen bay : " << maChuyen_ << "\n";
    cout << "  Ghe        : " << ghe_->tenGhe() << " (" << ghe_->tenHang() << ")\n";
    cout << "  Hanh ly    : " << hanhLyMienPhi() << " kg mien phi\n";
    cout << "  Gia ve     : " << giaVe() << " VND\n";
    cout << "  Ghi chu huy: " << ghiChuHuy() << "\n";
}
VeMotChieu::VeMotChieu(int maVe, const HanhKhach& hk, const string& maChuyen, Ghe* ghe, int giaCoBan)
    : Ve(maVe, hk, maChuyen, ghe, giaCoBan) {}

int VeMotChieu::giaVe() const {
    return (giaCoBan_ / 100) * ghe_->heSoGia();
}
string VeMotChieu::ghiChuHuy() const { return "Hoan theo chinh sach tren gia ve"; }
string VeMotChieu::loaiVe() const { return "Mot chieu"; }
VeKhuHoi::VeKhuHoi(int maVe, const HanhKhach& hk, const string& maChuyen, Ghe* ghe, int giaCoBan)
    : Ve(maVe, hk, maChuyen, ghe, giaCoBan) {}

int VeKhuHoi::giaVe() const {
    int motChieu = (giaCoBan_ / 100) * ghe_->heSoGia();
    return (motChieu * 2 / 100) * 90;
}
string VeKhuHoi::ghiChuHuy() const { return "Hoan tren gia khu hoi (da giam 10%)"; }
string VeKhuHoi::loaiVe() const { return "Khu hoi"; }
