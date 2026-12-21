#pragma once
#include <string>
#include "Ghe.h"
#include "HanhKhach.h"

class Ve {
protected:
    int maVe_;
    HanhKhach hk_;
    std::string maChuyen_;
    Ghe* ghe_;
    int giaCoBan_;
    int daHuy_; // 0 = chua huy, 1 = da huy

public:
    Ve(int maVe, const HanhKhach& hk, const std::string& maChuyen, Ghe* ghe, int giaCoBan);
    virtual ~Ve() {}

    virtual int giaVe() const = 0;
    virtual int hanhLyMienPhi() const;
    virtual std::string ghiChuHuy() const = 0;
    virtual std::string loaiVe() const = 0;

    int maVe() const { return maVe_; }
    const std::string& maChuyen() const { return maChuyen_; }
    int daHuy() const { return daHuy_; }

    void huy();
    void inVe() const;
};

class VeMotChieu : public Ve {
public:
    VeMotChieu(int maVe, const HanhKhach& hk, const std::string& maChuyen, Ghe* ghe, int giaCoBan);
    int giaVe() const override;
    std::string ghiChuHuy() const override;
    std::string loaiVe() const override;
};

class VeKhuHoi : public Ve {
public:
    VeKhuHoi(int maVe, const HanhKhach& hk, const std::string& maChuyen, Ghe* ghe, int giaCoBan);
    int giaVe() const override;
    std::string ghiChuHuy() const override;
    std::string loaiVe() const override;
};
