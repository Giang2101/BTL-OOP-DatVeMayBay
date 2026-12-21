#pragma once
#include <string>

class NgayGio {
private:
    int ngay_, thang_, nam_, gio_;

public:
    static const int NAM_GOC = 2026;

    NgayGio(int ngay = 1, int thang = 1, int nam = NAM_GOC, int gio = 0);

    int ngay() const { return ngay_; }
    int thang() const { return thang_; }
    int nam() const { return nam_; }
    int gio() const { return gio_; }

    static int ngayTrongThang(int thang, int nam);
    static int hopLe(int ngay, int thang, int nam, int gio); // 1 = dung, 0 = sai

    int tongGio() const;
    int operator-(const NgayGio& other) const;
    int operator<(const NgayGio& other) const;

    std::string toString() const;
};
