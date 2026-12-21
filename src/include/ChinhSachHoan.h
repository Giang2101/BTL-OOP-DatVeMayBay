#pragma once
#include <memory>
#include <string>

class ChinhSachHoan {
public:
    virtual ~ChinhSachHoan() {}
    virtual int tinhHoan(int giaVe) const = 0;
    virtual std::string moTa() const = 0;
};

class HoanToanBo : public ChinhSachHoan {
public:
    int tinhHoan(int giaVe) const override { return giaVe; }
    std::string moTa() const override { return "Huy truoc 7 ngay -> hoan 100%"; }
};

class HoanMotPhan : public ChinhSachHoan {
public:
    int tinhHoan(int giaVe) const override { return giaVe / 2; }
    std::string moTa() const override { return "Huy truoc 48 gio -> hoan 50%"; }
};

class KhongHoan : public ChinhSachHoan {
public:
    int tinhHoan(int) const override { return 0; }
    std::string moTa() const override { return "Huy sat gio bay -> khong hoan"; }
};

std::unique_ptr<ChinhSachHoan> chonChinhSach(int soGio);
