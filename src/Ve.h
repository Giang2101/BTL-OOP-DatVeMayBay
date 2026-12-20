#pragma once
#include <iostream>
#include <string>
#include "HanhKhach.h"
#include "Ghe.h"

using namespace std;

// ================= VE =================
class Ve {
protected:
    int maVe;
    HanhKhach hk;
    string maChuyen;
    Ghe* ghe;
    int giaCoBan;
    int daHuy;

public:
    Ve(int ma, const HanhKhach& h, const string& mc,
       Ghe* g, int gia);

    virtual ~Ve() {}

    virtual double giaVe() const = 0;
    virtual string ghiChuHuy() const = 0;
    virtual string loaiVe() const = 0;
    virtual int hanhLyMienPhi() const;

    int getMaVe() const { return maVe; }
    string getMaChuyen() const { return maChuyen; }
    int daBiHuy() const { return daHuy; }

    void huy();
    void inVe() const;
};

// ================= VE MOT CHIEU =================
class VeMotChieu : public Ve {
public:
    VeMotChieu(int ma, const HanhKhach& h, const string& mc,
               Ghe* g, int gia)
        : Ve(ma, h, mc, g, gia) {}

    double giaVe() const;
    string ghiChuHuy() const;
    string loaiVe() const;
};

// ================= VE KHU HOI =================
class VeKhuHoi : public Ve {
public:
    VeKhuHoi(int ma, const HanhKhach& h, const string& mc,
             Ghe* g, int gia)
        : Ve(ma, h, mc, g, gia) {}

    double giaVe() const;
    string ghiChuHuy() const;
    string loaiVe() const;
};

// ================= DOANH THU =================
double doanhThuTheoChuyen(Ve* dsVe[], int n, string maChuyen);
