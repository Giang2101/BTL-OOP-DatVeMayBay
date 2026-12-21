#include "../include/HeThongDatVe.h"
#include <iostream>
#include "../include/ChinhSachHoan.h"
#include "../include/NhapLieu.h"
#include "../include/VeFactory.h"
using namespace std;

int HeThongDatVe::timChuyen(const string& ma) const {
    for (int i = 0; i < (int)dsChuyen_.size(); i++)
        if (dsChuyen_[i]->ma() == ma) return i;
    return -1;
}

int HeThongDatVe::chonChuyen() const {
    if (dsChuyen_.size() == 0) {
        cout << "  [Loi] Chua co chuyen bay nao!\n";
        return -1;
    }
    cout << "\n";
    for (int i = 0; i < (int)dsChuyen_.size(); i++) {
        cout << "  " << i + 1 << ". ";
        dsChuyen_[i]->inThongTin();
        cout << "\n";
    }
    cout << "  0. Quay lai\n";
    int chon = docSo("  Chon chuyen: ", 0, (int)dsChuyen_.size());
    return chon - 1;
}

int HeThongDatVe::themMotChuyen() {
    if ((int)dsChuyen_.size() >= MAX_CHUYEN) {
        cout << "  [Loi] Da day, khong them duoc nua!\n";
        return 1;
    }
    string ma = docChu("  Ma chuyen bay: ");
    if (timChuyen(ma) != -1) {
        cout << "  [Loi] Ma chuyen bay da ton tai, nhap lai chuyen nay!\n";
        return 0;
    }
    string di = docChu("  Diem di: ");
    string den = docChu("  Diem den: ");
    if (di == den) {
        cout << "  [Loi] Diem di va diem den khong duoc trung nhau, nhap lai chuyen nay!\n";
        return 0;
    }
    NgayGio gio = docNgayGio("  Gio khoi hanh:");
    int gia = docSo("  Gia ve pho thong (VND, toi da 10000000): ", 1000, 10000000);
    dsChuyen_.push_back(unique_ptr<ChuyenBay>(new ChuyenBay(ma, di, den, gio, gia)));
    cout << "  => Them chuyen bay thanh cong!\n";
    return 1;
}

void HeThongDatVe::nhapBanDau() {
    cout << "===== NHAP DANH SACH CHUYEN BAY =====\n";
    int n = docSo("Nhap so chuyen bay (1-50): ", 1, MAX_CHUYEN);
    for (int i = 1; i <= n; i++) {
        cout << "\n--- Chuyen bay thu " << i << "/" << n << " ---\n";
        while (themMotChuyen() == 0) {
            cout << "\n--- Nhap lai chuyen bay thu " << i << "/" << n << " ---\n";
        }
    }
}

void HeThongDatVe::themChuyenBay() {
    cout << "\n--- THEM CHUYEN BAY ---\n";
    themMotChuyen();
}

void HeThongDatVe::xemSoDoGhe() const {
    cout << "\n--- XEM SO DO GHE ---\n";
    int i = chonChuyen();
    if (i == -1) return;
    dsChuyen_[i]->inSoDo();
}

void HeThongDatVe::datVe() {
    cout << "\n--- DAT VE ---\n";
    if ((int)dsVe_.size() >= MAX_VE) {
        cout << "  [Loi] He thong da het cho luu ve!\n";
        return;
    }
    int i = chonChuyen();
    if (i == -1) return;
    ChuyenBay& cb = *dsChuyen_[i];
    if (cb.demGheDaDat() == cb.tongSoGhe()) {
        cout << "  [Loi] Chuyen bay da het cho!\n";
        return;
    }

    string ten = docChu("  Ten hanh khach: ");
    string sdt = docChu("  So dien thoai: ");
    HanhKhach hk(ten, sdt);
    cout << "  1. Ve mot chieu\n  2. Ve khu hoi (giam 10%)\n";
    int loai = docSo("  Chon loai ve: ", 1, 2);

    cb.inSoDo();
    int hang = docSo("  Chon hang ghe (1-8): ", 1, ChuyenBay::SO_HANG) - 1;
    int cot = docSo("  Chon cot ghe (1=A, 2=B, 3=C, 4=D): ", 1, ChuyenBay::SO_COT) - 1;

    Ghe* g = cb.ghe(hang, cot);
    if (g->daDat()) {
        cout << "  [Loi] Ghe " << g->tenGhe() << " da co nguoi dat, chon ghe khac!\n";
        return;
    }

    unique_ptr<Ve> ve = VeFactory::taoVe(loai, maVeTiepTheo_, hk, cb.ma(), g, cb.giaCoBan());
    maVeTiepTheo_++;
    g->datGhe();
    cb.congDoanhThu(ve->giaVe());

    cout << "\n  => DAT VE THANH CONG!\n";
    ve->inVe();
    dsVe_.push_back(move(ve));
}

void HeThongDatVe::huyVe() {
    cout << "\n--- HUY VE VA HOAN TIEN ---\n";
    if (dsVe_.size() == 0) {
        cout << "  [Loi] Chua co ve nao!\n";
        return;
    }
    int ma = docSo("  Nhap ma ve: ", 1, 999999);
    Ve* ve = NULL;
    for (int i = 0; i < (int)dsVe_.size(); i++)
        if (dsVe_[i]->maVe() == ma) ve = dsVe_[i].get();
    if (ve == NULL) {
        cout << "  [Loi] Khong tim thay ve nay!\n";
        return;
    }
    if (ve->daHuy()) {
        cout << "  [Loi] Ve nay da huy roi!\n";
        return;
    }
    ChuyenBay& cb = *dsChuyen_[timChuyen(ve->maChuyen())];

    NgayGio gioHuy = docNgayGio("  Thoi diem huy ve:");

    int soGio = cb.gioKhoiHanh() - gioHuy;
    if (soGio < 0) {
        cout << "  [Loi] Thoi diem huy sau gio bay, khong the huy ve!\n";
        return;
    }

    unique_ptr<ChinhSachHoan> cs = chonChinhSach(soGio);
    int tienHoan = cs->tinhHoan(ve->giaVe());

    cout << "\n  Con lai    : " << soGio << " gio truoc gio bay\n";
    cout << "  Chinh sach : " << cs->moTa() << "\n";
    cout << "  Gia ve     : " << ve->giaVe() << " VND\n";
    cout << "  Tien hoan  : " << tienHoan << " VND\n";

    ve->huy();
    cb.congDoanhThu(-tienHoan);
    cout << "  => Huy ve thanh cong!\n";
}

void HeThongDatVe::timTheoTuyen() const {
    cout << "\n--- TIM CHUYEN THEO TUYEN ---\n";
    string di = docChu("  Diem di: ");
    string den = docChu("  Diem den: ");
    int dem = 0;
    for (int i = 0; i < (int)dsChuyen_.size(); i++) {
        if (dsChuyen_[i]->diemDi() == di && dsChuyen_[i]->diemDen() == den) {
            cout << "  - ";
            dsChuyen_[i]->inThongTin();
            cout << " | Ghe trong: " << dsChuyen_[i]->tongSoGhe() - dsChuyen_[i]->demGheDaDat() << "\n";
            dem++;
        }
    }
    if (dem == 0) cout << "  Khong co chuyen bay nao tren tuyen nay!\n";
}

void HeThongDatVe::doanhThuTheoChuyen() const {
    cout << "\n--- DOANH THU THEO CHUYEN ---\n";
    if (dsChuyen_.size() == 0) {
        cout << "  Chua co chuyen bay nao!\n";
        return;
    }
    int tong = 0;
    for (int i = 0; i < (int)dsChuyen_.size(); i++) {
        cout << "  " << dsChuyen_[i]->ma() << " (" << dsChuyen_[i]->diemDi() << " -> " << dsChuyen_[i]->diemDen() << "): "
             << dsChuyen_[i]->demGheDaDat() << " ghe da dat, doanh thu " << dsChuyen_[i]->doanhThu() << " VND\n";
        tong += dsChuyen_[i]->doanhThu();
    }
    cout << "  TONG DOANH THU: " << tong << " VND\n";
}
