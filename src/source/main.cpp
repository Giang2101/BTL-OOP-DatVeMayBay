#include <iostream>
#include "../include/HeThongDatVe.h"
#include "../include/NhapLieu.h"
using namespace std;

void hienMenu() {
    cout << "\n=============== MENU ===============\n";
    cout << " 1. Xem danh sach chuyen va so do ghe\n";
    cout << " 2. Dat ve\n";
    cout << " 3. Huy ve va hoan tien\n";
    cout << " 4. Tim chuyen theo tuyen\n";
    cout << " 5. Doanh thu theo chuyen\n";
    cout << " 6. Them chuyen bay (quan tri)\n";
    cout << " 0. Thoat\n";
    cout << "====================================\n";
}

int main() {
    HeThongDatVe ht;
    ht.nhapBanDau();

    int chon;
    do {
        hienMenu();
        chon = docSo("Nhap lua chon: ", 0, 6);
        switch (chon) {
            case 1: ht.xemSoDoGhe(); break;
            case 2: ht.datVe(); break;
            case 3: ht.huyVe(); break;
            case 4: ht.timTheoTuyen(); break;
            case 5: ht.doanhThuTheoChuyen(); break;
            case 6: ht.themChuyenBay(); break;
            default: cout << "Tam biet!\n"; break;
        }
    } while (chon != 0);
    return 0;
}
