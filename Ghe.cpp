// Ghe.cpp - Cai dat cay ke thua Ghe (Chu Ngoc Anh)
#include "Ghe.h"

// ===================== Ghe =====================
Ghe::Ghe(string ma) : maGhe(ma), daDat(false) {}

string Ghe::getMa() const { return maGhe; }

bool Ghe::getDaDat() const { return daDat; }

void Ghe::datCho() { daDat = true; }

void Ghe::huyCho() { daDat = false; }

// ===================== GheThuong (Pho thong) =====================
GheThuong::GheThuong(string ma) : Ghe(ma) {}

double GheThuong::giaCoBan() const { return 1500000; }

int GheThuong::hanhLyMienPhi() const { return 20; }

string GheThuong::tenHang() const { return "Pho thong"; }

string GheThuong::quyenLoi() const { return "Suat an nhe"; }

char GheThuong::kyHieu() const { return 'P'; }

// ===================== GhePhoThong (Pho thong dac biet) =====================
GhePhoThong::GhePhoThong(string ma) : GheThuong(ma) {}

double GhePhoThong::giaCoBan() const { return 2500000; }

int GhePhoThong::hanhLyMienPhi() const { return 30; }

string GhePhoThong::tenHang() const { return "Pho thong dac biet"; }

string GhePhoThong::quyenLoi() const {
    // ke thua quyen loi hang duoi + quyen loi them
    return GheThuong::quyenLoi() + ", ghe rong, uu tien len may bay";
}

char GhePhoThong::kyHieu() const { return 'D'; }

// ===================== GheThuongGia (Thuong gia) =====================
GheThuongGia::GheThuongGia(string ma) : GhePhoThong(ma) {}

double GheThuongGia::giaCoBan() const { return 5000000; }

int GheThuongGia::hanhLyMienPhi() const { return 40; }

string GheThuongGia::tenHang() const { return "Thuong gia"; }

string GheThuongGia::quyenLoi() const {
    return "Phong cho, suat an cao cap, ghe nga phang, uu tien len may bay";
}

char GheThuongGia::kyHieu() const { return 'B'; }
