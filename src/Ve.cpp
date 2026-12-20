
#include "Ve.h"

// ================= HAM VE =================
Ve::Ve(int ma, const HanhKhach& h, const string& mc,
       Ghe* g, int gia) {
    maVe = ma;
    hk = h;
    maChuyen = mc;
    ghe = g;
    giaCoBan = gia;
    daHuy = 0;
}

int Ve::hanhLyMienPhi() const {
    return ghe->hanhLy();
}

void Ve::huy() {
    if (daHuy == 0) {
        daHuy = 1;
        ghe->traGhe();
    }
}

void Ve::inVe() const {
    cout << "  Ma ve      : " << maVe << "\n";
    cout << "  Loai ve    : " << loaiVe() << "\n";

    cout << "  Hanh khach : " << hk.ten()
         << " - " << hk.sdt() << "\n";

    cout << "  Chuyen bay : " << maChuyen << "\n";

    cout << "  Ghe        : " << ghe->tenGhe()
         << " (" << ghe->tenHang() << ")\n";

    cout << "  Hanh ly    : " << hanhLyMienPhi()
         << " kg mien phi\n";

    cout << "  Gia ve     : " << giaVe() << " VND\n";
    cout << "  Ghi chu huy: " << ghiChuHuy() << "\n";
}

// ================= VE MOT CHIEU =================
double VeMotChieu::giaVe() const {
    return giaCoBan * ghe->heSoGia() / 100;
}

string VeMotChieu::ghiChuHuy() const {
    return "Hoan theo chinh sach tren gia ve";
}

string VeMotChieu::loaiVe() const {
    return "Mot chieu";
}

// ================= VE KHU HOI =================
double VeKhuHoi::giaVe() const {
    return giaCoBan * ghe->heSoGia() / 100 * 2 * 90 / 100;
}

string VeKhuHoi::ghiChuHuy() const {
    return "Hoan tren gia khu hoi (da giam 10%)";
}

string VeKhuHoi::loaiVe() const {
    return "Khu hoi";
}

// ================= DOANH THU =================
double doanhThuTheoChuyen(Ve* dsVe[], int n, string maChuyen) {
    double tong = 0;

    for (int i = 0; i < n; i++) {
        if (dsVe[i]->getMaChuyen() == maChuyen &&
            dsVe[i]->daBiHuy() == 0) {
            tong += dsVe[i]->giaVe();
        }
    }

    return tong;
}
