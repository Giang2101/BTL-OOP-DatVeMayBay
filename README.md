# Đặt vé máy bay theo hạng ghế – Nhóm 1

Bài tập lớn môn **Lập trình hướng đối tượng** (INF211) – Chủ đề 7.
Chương trình console C++ (chuẩn C++11) quản lý chuyến bay, sơ đồ ghế, đặt vé một chiều / khứ hồi, hủy vé và hoàn tiền theo chính sách (Strategy).

## Thành viên

| Họ tên | MSSV | Phần code | Báo cáo, slide |
|--------|------|-----------|----------------|
| Lương Thị Dương Giang (nhóm trưởng) | 257140210033 | main, menu, nhập liệu, xem sơ đồ ghế | Chương 5, tổng hợp slide |
| Chu Ngọc Anh | 257140210003 | ChinhSachHoan, NgayGio, hủy vé | Chương 1, 6, tổng hợp báo cáo |
| Nguyễn Khánh Linh | 257140210055 | ChuyenBay, HanhKhach, đặt vé | Chương 3, tổng hợp code |
| Phạm Thanh Huyền | 257140210044 | Ghe, tìm chuyến | Chương 2, chỉnh sửa slide |
| Bùi Thái Thùy Linh | 257480201062 | Ve, VeFactory, doanh thu | Chương 4, chỉnh sửa slide |

Kế hoạch ban đầu: [KE_HOACH_PHAN_CONG.md](KE_HOACH_PHAN_CONG.md) · Bản Word/PDF: [docs/](docs/)

## Chức năng

1. Xem chuyến bay và sơ đồ ghế
2. Đặt vé (chặn đặt trùng ghế)
3. Hủy vé và hoàn tiền
4. Tìm chuyến theo tuyến
5. Doanh thu theo chuyến
6. Thêm chuyến bay
0. Thoát

## Biên dịch và chạy

```
g++ -std=c++11 src/source/*.cpp -o DatVeMayBay
./DatVeMayBay
```

**Dev-C++:** File → New → Project → Console Application. Bấm chuột phải vào project → *Add to project*, chọn tất cả file trong `src/include/` và `src/source/` (có thể tạo 2 thư mục ảo bằng *Add Folder* cho gọn). Vào *Tools → Compiler Options*, tích *Add the following commands when calling the compiler* và gõ `-std=c++11`. Bấm F11 để chạy.

Chạy thử nhanh với dữ liệu mẫu: `DatVeMayBay < test/du_lieu_mau.txt`, so sánh với `test/ket_qua_mau.txt`.

## Cấu trúc mã nguồn

File khai báo `.h` nằm trong `src/include/`, file cài đặt `.cpp` nằm trong `src/source/`.

| File | Nội dung |
|------|----------|
| `Ghe.h/.cpp` | Ghe (trừu tượng) → GheThuong → GhePhoThong → GheThuongGia |
| `ChuyenBay.h/.cpp` | Chuyến bay, sơ đồ ghế 8 hàng × 4 cột |
| `HanhKhach.h` | Tên, số điện thoại hành khách |
| `Ve.h/.cpp` | Ve (trừu tượng) → VeMotChieu, VeKhuHoi |
| `VeFactory.h/.cpp` | Factory tạo vé theo loại |
| `NgayGio.h/.cpp` | Ngày giờ, nạp chồng `operator-` để tính số giờ |
| `ChinhSachHoan.h/.cpp` | Strategy: HoanToanBo, HoanMotPhan, KhongHoan |
| `HeThongDatVe.h/.cpp` | Lớp quản lý, các chức năng của menu |
| `NhapLieu.h/.cpp` | Đọc số, chữ, ngày giờ có kiểm tra lỗi |
| `main.cpp` | Menu chương trình |

## Quy tắc nghiệp vụ

- Hạng ghế: Phổ thông ×1, Phổ thông đặc biệt ×1,5, Thương gia ×3 (hành lý 20 / 30 / 40 kg).
- Vé khứ hồi = 2 lượt, giảm 10%.
- Hoàn vé: hủy trước từ 7 ngày hoàn 100%; từ 48 giờ hoàn 50%; dưới 48 giờ không hoàn; sau giờ bay không cho hủy.
- Không cho đặt ghế đã có người.
- Giả định: năm 2026–2030; dữ liệu chỉ lưu trong bộ nhớ.

## Cấu trúc thư mục

- `src/include/` – file khai báo lớp (.h)
- `src/source/` – file cài đặt (.cpp) và `main.cpp`
- `test/` – dữ liệu mẫu và kết quả chạy mẫu
- `docs/` – kế hoạch, báo cáo, slide
