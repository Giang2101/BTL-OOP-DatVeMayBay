#include "../include/ChuyenBay.h"
#include <iostream>
using namespace std;

ChuyenBay::ChuyenBay(const string& ma, const string& diemDi, const string& diemDen,
                     const NgayGio& gioKhoiHanh, int giaCoBan)
    : ma_(ma), diemDi_(diemDi), diemDen_(diemDen), gioKhoiHanh_(gioKhoiHanh),
      giaCoBan_(giaCoBan), doanhThu_(0) {
    soDo_.resize(SO_HANG);
    for (int h = 0; h < SO_HANG; h++) {
        for (int c = 0; c < SO_COT; c++) {
            if (h < 2) soDo_[h].push_back(unique_ptr<Ghe>(new GheThuongGia(h, c)));
            else if (h < 4) soDo_[h].push_back(unique_ptr<Ghe>(new GhePhoThong(h, c)));
            else soDo_[h].push_back(unique_ptr<Ghe>(new GheThuong(h, c)));
        }
    }
}

int ChuyenBay::demGheDaDat() const {
    int dem = 0;
    for (int h = 0; h < SO_HANG; h++)
        for (int c = 0; c < SO_COT; c++)
            if (soDo_[h][c]->daDat()) dem++;
    return dem;
}

void ChuyenBay::inThongTin() const {
    cout << ma_ << " | " << diemDi_ << " -> " << diemDen_ << " | "
         << gioKhoiHanh_.toString() << " | Gia: " << giaCoBan_ << " VND";
}

void ChuyenBay::inSoDo() const {
    cout << "\n  Chuyen " << ma_ << ": " << diemDi_ << " -> " << diemDen_ << "\n";
    cout << "  T = Thuong gia, D = Pho thong dac biet, P = Pho thong, X = Da dat\n\n";
    cout << "         A   B   C   D\n";
    for (int h = 0; h < SO_HANG; h++) {
        cout << "  Hang " << h + 1 << "  ";
        for (int c = 0; c < SO_COT; c++) {
            if (soDo_[h][c]->daDat()) cout << "[X] ";
            else cout << "[" << soDo_[h][c]->kyHieu() << "] ";
        }
        cout << " " << soDo_[h][0]->tenHang() << "\n";
    }
    cout << "\n  Da dat " << demGheDaDat() << "/" << tongSoGhe() << " ghe\n";
}
