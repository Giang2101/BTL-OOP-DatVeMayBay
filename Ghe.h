// Ghe.h - Cay ke thua Ghe (Chu Ngoc Anh)
// Ghe (truu tuong) -> GheThuong -> GhePhoThong -> GheThuongGia
#ifndef GHE_H
#define GHE_H

#include <string>
using namespace std;

// ===================== LOP TRUU TUONG =====================
class Ghe {
protected:
    string maGhe;   // vi du "5B"
    bool daDat;     // trang thai da dat

public:
    Ghe(string ma);
    virtual ~Ghe() {}

    // Ham ao thuan tuy - moi hang ghe ghi de
    virtual double giaCoBan() const = 0;      // gia co ban 1 chieu (VND)
    virtual int hanhLyMienPhi() const = 0;    // kg
    virtual string tenHang() const = 0;
    virtual string quyenLoi() const = 0;
    virtual char kyHieu() const = 0;          // ky tu in tren so do ghe

    string getMa() const;
    bool getDaDat() const;
    void datCho();
    void huyCho();
};

// ===================== HANG PHO THONG =====================
// Gia 1.500.000 d, 20 kg, suat an nhe
class GheThuong : public Ghe {
public:
    GheThuong(string ma);
    double giaCoBan() const override;
    int hanhLyMienPhi() const override;
    string tenHang() const override;
    string quyenLoi() const override;
    char kyHieu() const override;
};

// ===================== HANG PHO THONG DAC BIET =====================
// Gia 2.500.000 d, 30 kg, ghe rong + uu tien len may bay
class GhePhoThong : public GheThuong {
public:
    GhePhoThong(string ma);
    double giaCoBan() const override;
    int hanhLyMienPhi() const override;
    string tenHang() const override;
    string quyenLoi() const override;
    char kyHieu() const override;
};

// ===================== HANG THUONG GIA =====================
// Gia 5.000.000 d, 40 kg, phong cho + suat an cao cap + ghe nga phang
class GheThuongGia : public GhePhoThong {
public:
    GheThuongGia(string ma);
    double giaCoBan() const override;
    int hanhLyMienPhi() const override;
    string tenHang() const override;
    string quyenLoi() const override;
    char kyHieu() const override;
};

#endif
