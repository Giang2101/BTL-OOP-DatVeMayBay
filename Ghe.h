#pragma once
#include <string>

// Ghe -> GheThuong -> GhePhoThong -> GheThuongGia
class Ghe {
protected:
    int hang_, cot_;
    int daDat_; // 0 = chua dat, 1 = da dat

public:
    Ghe(int hang, int cot);
    virtual ~Ghe() {}

    virtual int heSoGia() const = 0;
    virtual int hanhLy() const = 0;
    virtual std::string tenHang() const = 0;
    virtual std::string kyHieu() const = 0;

    int hang() const { return hang_; }
    int cot() const { return cot_; }
    int daDat() const { return daDat_; }
    void datGhe() { daDat_ = 1; }
    void traGhe() { daDat_ = 0; }

    std::string tenGhe() const;
};

class GheThuong : public Ghe {
public:
    GheThuong(int hang, int cot) : Ghe(hang, cot) {}
    int heSoGia() const override { return 100; }
    int hanhLy() const override { return 20; }
    std::string tenHang() const override { return "Pho thong"; }
    std::string kyHieu() const override { return "P"; }
};

class GhePhoThong : public GheThuong {
public:
    GhePhoThong(int hang, int cot) : GheThuong(hang, cot) {}
    int heSoGia() const override { return 150; }
    int hanhLy() const override { return 30; }
    std::string tenHang() const override { return "Pho thong dac biet"; }
    std::string kyHieu() const override { return "D"; }
};

class GheThuongGia : public GhePhoThong {
public:
    GheThuongGia(int hang, int cot) : GhePhoThong(hang, cot) {}
    int heSoGia() const override { return 300; }
    int hanhLy() const override { return 40; }
    std::string tenHang() const override { return "Thuong gia"; }
    std::string kyHieu() const override { return "T"; }
};
