#include "../include/NhapLieu.h"
#include <iostream>
using namespace std;

int docSo(const string& nhac, int tu, int den) {
    int v;
    while (1) {
        cout << nhac;
        cin >> v;
        if (cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "  [Loi] Vui long nhap so!\n";
            continue;
        }
        cin.ignore(1000, '\n');
        if (v < tu || v > den) {
            cout << "  [Loi] Chi duoc nhap tu " << tu << " den " << den << "!\n";
            continue;
        }
        return v;
    }
}

string docChu(const string& nhac) {
    string s;
    while (1) {
        cout << nhac;
        getline(cin, s);
        if (s.size() == 0) {
            cout << "  [Loi] Khong duoc de trong!\n";
            continue;
        }
        return s;
    }
}

NgayGio docNgayGio(const string& tieuDe) {
    cout << tieuDe << "\n";
    int ngay, thang, nam;
    while (1) {
        ngay = docSo("  Ngay (1-31): ", 1, 31);
        thang = docSo("  Thang (1-12): ", 1, 12);
        nam = docSo("  Nam (2026-2030): ", 2026, 2030);
        if (ngay <= NgayGio::ngayTrongThang(thang, nam)) break;
        cout << "  [Loi] Thang " << thang << " nam " << nam
             << " khong co ngay " << ngay << "!\n";
    }
    int gio = docSo("  Gio (0-23): ", 0, 23);
    return NgayGio(ngay, thang, nam, gio);
}
