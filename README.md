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
