#pragma once
#include <string>

// Ghe (truu tuong) -> GheThuong -> GhePhoThong -> GheThuongGia
// heSoGia tinh theo %: 100 = x1, 150 = x1.5, 300 = x3
class Ghe {
protected:
    int hang_, cot_;
    bool daDat_;

public:
    Ghe(int hang, int cot);
    virtual ~Ghe() = default;

    virtual int heSoGia() const = 0;
    virtual int hanhLy() const = 0;
    virtual std::string tenHang() const = 0;
    virtual std::string kyHieu() const = 0;

    int hang() const { return hang_; }
    int cot() const { return cot_; }
    bool daDat() const { return daDat_; }
    void datGhe() { daDat_ = true; }
    void traGhe() { daDat_ = false; }

    std::string tenGhe() const;   // vd "3B"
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
