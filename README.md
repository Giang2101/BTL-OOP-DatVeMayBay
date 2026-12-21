# Đặt vé máy bay theo hạng ghế – Nhóm 1

Bài tập lớn môn **Lập trình hướng đối tượng** – Chủ đề 7.
Chương trình console C++ (chuẩn C++11) quản lý chuyến bay, sơ đồ ghế, đặt vé một chiều / khứ hồi, hủy vé và hoàn tiền theo chính sách (Strategy).

## Thành viên

| Họ tên | MSSV | Phần phụ trách |
|--------|------|----------------|
| Lương Thị Dương Giang (nhóm trưởng) | 257140210033 | Hệ thống đặt vé, menu, nhập liệu |
| Chu Ngọc Anh | 257140210003 | Cây kế thừa Ghế |
| Nguyễn Khánh Linh | 257140210055 | Cây kế thừa Vé, VeFactory |
| Phạm Thanh Huyền | 257140210044 | Chính sách hoàn (Strategy), tính thời gian |
| Bùi Thái Thùy Linh | 257480201062 | Chuyến bay, sơ đồ ghế, Hành khách |

Kế hoạch chi tiết: [KE_HOACH_PHAN_CONG.md](KE_HOACH_PHAN_CONG.md) · Bản Word/PDF: [docs/](docs/)

## Chức năng

1. Thêm chuyến bay
2. Xem sơ đồ ghế
3. Đặt vé (chặn đặt trùng ghế)
4. Hủy vé và hoàn tiền
5. Tìm chuyến theo tuyến
6. Doanh thu theo chuyến
0. Thoát

## Biên dịch và chạy

```
g++ -std=c++11 src/*.cpp -o DatVeMayBay
./DatVeMayBay
```

Dev-C++: tạo Project, thêm tất cả file trong `src/`, vào *Project Options → Compiler* bật `-std=c++11`.

## Cấu trúc thư mục

- `src/` – mã nguồn (.h, .cpp)
- `docs/` – báo cáo, sơ đồ UML, slide, ảnh chụp màn hình
  **CODE DEMO**
class Ve {
protected:
    HanhKhach khach;
    int maChuyen;
    int hang, cot;
    double tien;
    double tienHoan;
    bool daHuy;

public:
    Ve(HanhKhach k, int m, int h, int c) {
        khach = k;
        maChuyen = m;
        hang = h;
        cot = c;
        tien = 0;
        tienHoan = 0;
        daHuy = false;
    }

    virtual double tinhTien(double gia) = 0;

    virtual string loaiVe() = 0;

    virtual string ghiChuHuy() = 0;

    double getTien() {
        return tien;
    }

    double getTienHoan() {
        return tienHoan;
    }

    void setTienHoan(double x) {
        tienHoan = x;
    }

    bool getDaHuy() {
        return daHuy;
    }

    void setDaHuy(bool x) {
        daHuy = x;
    }

    int getMaChuyen() {
        return maChuyen;
    }

    int getHang() {
        return hang;
    }

    int getCot() {
        return cot;
    }

    HanhKhach getKhach() {
        return khach;
    }

    virtual ~Ve() {}
};
// Ve mot chieu
class VeMotChieu : public Ve {
public:
    VeMotChieu(HanhKhach k, int m, int h, int c)
        : Ve(k, m, h, c) {}

    double tinhTien(double gia) override {
        tien = gia;
        return tien;
    }
    string loaiVe() override {
        return "Mot chieu";
    }
    string ghiChuHuy() override {
        return "Ve mot chieu";
    }
};
// Ve khu hoi
class VeKhuHoi : public Ve {
public:
    VeKhuHoi(HanhKhach k, int m, int h, int c)
        : Ve(k, m, h, c) {}

    double tinhTien(double gia) override {
        tien = gia * 2 * 0.9;
        return tien;
    }

    string loaiVe() override {
        return "Khu hoi";
    }

    string ghiChuHuy() override {
        return "Ve khu hoi";
    }
};
// FACTORY TAO VE
class VeFactory {
public:
    static Ve* taoVe(int loai, HanhKhach k,
                     int m, int h, int c) {
        if (loai == 1)
            return new VeMotChieu(k, m, h, c);

        if (loai == 2)
            return new VeKhuHoi(k, m, h, c);

        return NULL;
    }
};
