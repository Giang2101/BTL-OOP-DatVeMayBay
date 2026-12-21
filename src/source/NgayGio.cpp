#include "../include/NgayGio.h"

NgayGio::NgayGio(int ngay, int thang, int nam, int gio)
    : ngay_(ngay), thang_(thang), nam_(nam), gio_(gio) {}

int NgayGio::ngayTrongThang(int thang, int nam) {
    static const int ngay[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    if (thang == 2 && nam % 4 == 0) return 29;
    return ngay[thang - 1];
}

int NgayGio::hopLe(int ngay, int thang, int nam, int gio) {
    if (thang < 1 || thang > 12) return 0;
    if (gio < 0 || gio > 23) return 0;
    return (ngay >= 1 && ngay <= ngayTrongThang(thang, nam)) ? 1 : 0;
}

int NgayGio::tongGio() const {
    int soNgay = 0;
    for (int n = NAM_GOC; n < nam_; n++)
        soNgay += (n % 4 == 0) ? 366 : 365;
    for (int t = 1; t < thang_; t++)
        soNgay += ngayTrongThang(t, nam_);
    soNgay += ngay_ - 1;
    return soNgay * 24 + gio_;
}

int NgayGio::operator-(const NgayGio& other) const {
    return tongGio() - other.tongGio();
}

int NgayGio::operator<(const NgayGio& other) const {
    return (tongGio() < other.tongGio()) ? 1 : 0;
}

std::string NgayGio::toString() const {
    return std::to_string(ngay_) + "/" + std::to_string(thang_) + "/" +
           std::to_string(nam_) + " " + std::to_string(gio_) + "h";
}
