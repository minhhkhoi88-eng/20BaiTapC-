#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
struct VanDongVien {
    string ten;
    double thoiGian;
};
int main() {
    VanDongVien vd[3];
    for (int i = 0; i < 3; i++) {
        cout << "Nhap ten van dong vien " << i + 1 << ": ";
        cin >> ws;
        getline(cin, vd[i].ten);
        cout << "Nhap thoi gian (giay): ";
        cin >> vd[i].thoiGian;
        if (vd[i].thoiGian < 0) {
            cout << "Thoi gian khong hop le.";
            return 0;
        }
    }
    sort(vd, vd + 3, [](VanDongVien a, VanDongVien b) {
        return a.thoiGian < b.thoiGian;
    });
    cout << "\nXep hang cuoc dua:\n";
    for (int i = 0; i < 3; i++)
        cout << "Hang " << i + 1 << ": " << vd[i].ten
             << " - " << vd[i].thoiGian << " giay\n";
    return 0;
}