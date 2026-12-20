#pragma once
#include <string>

// Ghe (truu tuong) -> GheThuong -> GhePhoThong -> GheThuongGia
// heSoGia tinh theo %: 100 = x1, 150 = x1.5, 300 = x3
class Ghe {
protected:
    int hang, cot;      // chi so tu 0
    int daDat;

public:
    Ghe(int h, int c);
    virtual ~Ghe() {}

    virtual int heSoGia() const = 0;
    virtual int hanhLy() const = 0;
    virtual std::string tenHang() const = 0;
    virtual char kyHieu() const = 0;

    int daDuocDat() const { return daDat; }
    void datGhe() { daDat = 1; }
    void traGhe() { daDat = 0; }

    std::string tenGhe() const;     // vi du "3B"
};

class GheThuong : public Ghe {
public:
    GheThuong(int h, int c) : Ghe(h, c) {}
    int heSoGia() const { return 100; }
    int hanhLy() const { return 20; }
    std::string tenHang() const { return "Pho thong"; }
    char kyHieu() const { return 'P'; }
};

class GhePhoThong : public GheThuong {
public:
    GhePhoThong(int h, int c) : GheThuong(h, c) {}
    int heSoGia() const { return 150; }
    int hanhLy() const { return 30; }
    std::string tenHang() const { return "Pho thong dac biet"; }
    char kyHieu() const { return 'D'; }
};

class GheThuongGia : public GhePhoThong {
public:
    GheThuongGia(int h, int c) : GhePhoThong(h, c) {}
    int heSoGia() const { return 300; }
    int hanhLy() const { return 40; }
    std::string tenHang() const { return "Thuong gia"; }
    char kyHieu() const { return 'T'; }
};
