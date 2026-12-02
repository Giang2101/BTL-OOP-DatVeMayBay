# KẾ HOẠCH PHÂN CÔNG – BÀI TẬP LỚN LẬP TRÌNH HƯỚNG ĐỐI TƯỢNG

**Nhóm 1 – Chủ đề 7: Đặt vé máy bay theo hạng ghế**
Ngôn ngữ: C++ (chương trình console, chuẩn C++11)

**Link repository:** https://github.com/Giang2101/BTL-OOP-DatVeMayBay

---

## 1. Thành viên và vai trò

| # | Họ tên | MSSV | GitHub | Vai trò | Branch |
|---|--------|------|--------|---------|--------|
| 1 | Lương Thị Dương Giang | 257140210033 | Giang2101 | **Nhóm trưởng**: kiến trúc, `HeThongDatVe`, menu, ghép code | `feature/he-thong-menu` |
| 2 | Chu Ngọc Anh | 257140210003 | Chungocanh07 | Cây kế thừa **Ghế** | `feature/ghe` |
| 3 | Nguyễn Khánh Linh | 257140210055 | khanhlinh060702-source | Cây kế thừa **Vé** + **VeFactory** | `feature/ve` |
| 4 | Phạm Thanh Huyền | 257140210044 | phamhuyentaonhat-create | **Chính sách hoàn (Strategy)** + **tính thời gian** | `feature/chinh-sach-hoan` |
| 5 | Bùi Thái Thùy Linh | 257480201062 | blinh5282-ai | **Chuyến bay (sơ đồ ghế 2 chiều)** + **Hành khách** | `feature/chuyen-bay` |

---

## 2. Cấu trúc thư mục dự án

```
BTL-OOP-DatVeMayBay/
├── README.md
├── KE_HOACH_PHAN_CONG.md
├── docs/                    # Báo cáo, sơ đồ UML, slide, ảnh chụp màn hình
└── src/
    ├── ThoiGian.h / .cpp        (Huyền)
    ├── NhapLieu.h / .cpp        (Giang)
    ├── Ghe.h / .cpp             (Ngọc Anh)
    ├── HanhKhach.h / .cpp       (Thùy Linh)
    ├── ChuyenBay.h / .cpp       (Thùy Linh)
    ├── ChinhSachHoan.h / .cpp   (Huyền)
    ├── Ve.h / .cpp              (Khánh Linh)
    ├── VeFactory.h / .cpp       (Khánh Linh)
    ├── HeThongDatVe.h / .cpp    (Giang)
    └── main.cpp                 (Giang)
```

> **Quy tắc vàng:** mỗi người **chỉ sửa file của mình**. Cần sửa file của người khác → nhắn người đó hoặc nhóm trưởng. Như vậy gần như không bị xung đột (conflict) khi ghép code.

---

## 3. Chi tiết nhiệm vụ từng người

### 3.1. Lương Thị Dương Giang – Nhóm trưởng
**Code**
- Làm đầu tiên: viết **khung tất cả file `.h`** theo mục 4 (chỉ khai báo, chưa cài đặt) để mọi người code theo cùng một "hợp đồng".
- `NhapLieu.h/.cpp` – hàm nhập an toàn dùng chung:
  - `int nhapSoNguyen(string loiNhac, int min, int max)` – chặn nhập chữ, ngoài phạm vi, nhập rỗng (dùng `getline` rồi chuyển đổi, hoặc `cin.fail()/cin.clear()/cin.ignore()`).
  - `double nhapSoThuc(...)`, `string nhapChuoiKhongRong(...)`, `ThoiDiem nhapThoiDiem(...)`.
- `HeThongDatVe.h/.cpp` – quản lý danh sách chuyến bay, hành khách, vé; mỗi chức năng một hàm riêng:
  `themChuyenBay()`, `xemSoDoGhe()`, `datVe()`, `huyVeVaHoanTien()`, `timChuyenTheoTuyen()`, `doanhThuTheoChuyen()`.
- `main.cpp` – vòng lặp menu (0. Thoát), gọi các hàm trên; báo lỗi nghiệp vụ rõ ràng rồi quay lại menu.
- Tạo sẵn vài chuyến bay mẫu khi khởi động để demo nhanh.

**Quản lý**
- Tạo repo, mời thành viên, duyệt (review) và **merge Pull Request** vào `main`.
- Tổng hợp báo cáo cuối cùng.

### 3.2. Chu Ngọc Anh – Ghế
- `Ghe` (lớp trừu tượng) → `GheThuong` → `GhePhoThong` → `GheThuongGia` (kế thừa nhiều mức đúng như đề).
- Hàm ảo ghi đè ở từng hạng: `giaCoBan()`, `hanhLyMienPhi()`, `tenHang()`, `quyenLoi()`, `kyHieu()` (ký tự in trên sơ đồ).
- Thuộc tính chung: mã ghế (vd `"5B"`), trạng thái đã đặt; hàm `datCho()`, `huyCho()`, `getDaDat()`.
- Bảng giá đề xuất (nhóm tự đặt, ghi vào báo cáo):

  | Lớp | Hạng | Giá cơ bản 1 chiều | Hành lý miễn phí | Quyền lợi |
  |-----|------|-------------------|------------------|-----------|
  | `GheThuong` | Phổ thông | 1.500.000 đ | 20 kg | Suất ăn nhẹ |
  | `GhePhoThong` | Phổ thông đặc biệt | 2.500.000 đ | 30 kg | Ghế rộng, ưu tiên lên máy bay |
  | `GheThuongGia` | Thương gia | 5.000.000 đ | 40 kg | Phòng chờ, suất ăn cao cấp, ghế ngả phẳng |

- Viết **kịch bản kiểm thử** (test case) cho cả chương trình khi ghép code.

### 3.3. Nguyễn Khánh Linh – Vé + Factory
- `Ve` (lớp trừu tượng) → `VeMotChieu`, `VeKhuHoi`.
- Hàm ảo: `giaVe()`, `hanhLyMienPhi()`, `ghiChuHuy()`, `inThongTin()`.
  - `VeMotChieu::giaVe()` = giá ghế chiều đi.
  - `VeKhuHoi::giaVe()` = (giá ghế chiều đi + giá ghế chiều về) × 0,9 (**giảm 10%**).
  - `ghiChuHuy()` trả về ghi chú khác nhau theo loại vé (vd khứ hồi: hủy thì giải phóng cả 2 ghế).
- Hàm `huyVe(ThoiDiem luc, ChinhSachHoan* cs)` → trả về số tiền hoàn, **hoàn vé phải đi qua Strategy** (không tự viết if-else tính tiền trong `Ve`).
- `VeFactory::taoVe(loai, ...)` – tạo đúng đối tượng `VeMotChieu`/`VeKhuHoi` theo lựa chọn của người dùng.
- Làm **slide thuyết trình**.

### 3.4. Phạm Thanh Huyền – Chính sách hoàn + Thời gian
- `ThoiGian.h/.cpp` (**làm trước tiên**, vì người khác cần dùng):
  - `struct ThoiDiem { int ngay, thang, nam, gio, phut; };`
  - `bool hopLe(ThoiDiem)` – kiểm tra ngày tháng hợp lệ (tháng 2, năm nhuận...).
  - `double soGioGiua(ThoiDiem truoc, ThoiDiem sau)` – đổi cả hai mốc ra **tổng số phút tính từ một mốc cố định** rồi trừ nhau (hoặc dùng `mktime` + `difftime` của `<ctime>`).
  - `string toString(ThoiDiem)`.
- Strategy `ChinhSachHoan` (trừu tượng) → `HoanToanBo`, `HoanMotPhan`, `KhongHoan`:
  - `double tinhTienHoan(double giaVe)`, `string ten()`.
  - Quy tắc: hủy trước **≥ 7 ngày (168 giờ)** → hoàn 100%; **48 giờ ≤ t < 7 ngày** → hoàn một phần (đề xuất 50%); **< 48 giờ** → không hoàn.
  - Hàm chọn chiến lược: `ChinhSachHoan* chonChinhSach(double soGioTruocBay)`.
- Viết mục **"Cách tính khoảng thời gian trước giờ bay"** trong báo cáo (đề bắt buộc).
- Vẽ **sơ đồ lớp UML tổng** (ghép phần của mọi người) bằng draw.io / StarUML.

### 3.5. Bùi Thái Thùy Linh – Chuyến bay + Hành khách
- `HanhKhach`: mã HK, họ tên, CCCD, số điện thoại; `inThongTin()`.
- `ChuyenBay`:
  - Mã chuyến, điểm đi, điểm đến, giờ bay (`ThoiDiem`).
  - **Sơ đồ ghế là mảng 2 chiều** `Ghe*` (vd 20 hàng × 6 cột A–F): hàng 1–2 Thương gia, 3–5 Phổ thông đặc biệt, 6–20 Phổ thông.
  - `inSoDoGhe()` – in sơ đồ, đánh dấu ghế đã đặt `[X]`.
  - `Ghe* timGhe(string ma)`, `bool datGhe(string ma)` (**trả về false nếu ghế đã có người → chặn đặt trùng**), `void huyGhe(string ma)`, `int soGheTrong()`.
  - Destructor giải phóng các `Ghe*` đã `new`.
- Chụp **ảnh màn hình demo** các chức năng sau khi ghép code xong, đưa vào `docs/`.

---

## 4. "Hợp đồng" giao tiếp giữa các lớp (khung `.h`)

Mọi người **giữ nguyên tên hàm** dưới đây để ghép code không lỗi. Muốn đổi → báo nhóm trưởng.

```cpp
// ThoiGian.h
struct ThoiDiem { int ngay, thang, nam, gio, phut; };
bool   hopLe(const ThoiDiem& t);
double soGioGiua(const ThoiDiem& truoc, const ThoiDiem& sau);
string toString(const ThoiDiem& t);

// Ghe.h
class Ghe {
protected: string maGhe; bool daDat;
public:
    Ghe(string ma); virtual ~Ghe() {}
    virtual double giaCoBan() const = 0;
    virtual int    hanhLyMienPhi() const = 0;
    virtual string tenHang() const = 0;
    virtual string quyenLoi() const = 0;
    virtual char   kyHieu() const = 0;
    string getMa() const; bool getDaDat() const;
    void datCho(); void huyCho();
};
class GheThuong : public Ghe { ... };
class GhePhoThong : public GheThuong { ... };
class GheThuongGia : public GhePhoThong { ... };

// ChinhSachHoan.h
class ChinhSachHoan {
public:
    virtual ~ChinhSachHoan() {}
    virtual double tinhTienHoan(double giaVe) const = 0;
    virtual string ten() const = 0;
};
class HoanToanBo; class HoanMotPhan; class KhongHoan;
ChinhSachHoan* chonChinhSach(double soGioTruocBay);

// HanhKhach.h / ChuyenBay.h
class HanhKhach { ... };
class ChuyenBay {
public:
    string getMa() const; string getDiemDi() const; string getDiemDen() const;
    ThoiDiem getGioBay() const;
    void inSoDoGhe() const;
    Ghe* timGhe(string ma);
    bool datGhe(string ma);
    void huyGhe(string ma);
};

// Ve.h / VeFactory.h
class Ve {
public:
    virtual ~Ve() {}
    virtual double giaVe() const = 0;
    virtual int    hanhLyMienPhi() const = 0;
    virtual string ghiChuHuy() const = 0;
    virtual void   inThongTin() const;
    double huyVe(const ThoiDiem& luc, const ChinhSachHoan* cs);
    bool daHuy() const; string getMa() const; ChuyenBay* getChuyen() const;
};
class VeMotChieu : public Ve { ... };
class VeKhuHoi  : public Ve { ... };
class VeFactory { public: static Ve* taoVe(int loai, /* tham số */); };
```

**Doanh thu theo chuyến** = tổng giá các vé chưa hủy + phần tiền giữ lại của vé đã hủy (giá vé − tiền hoàn).
