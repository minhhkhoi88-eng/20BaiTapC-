#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
struct ThanhTich {
    string ten, ngayThi;
    double chieuCao;
};
int main() {
    ThanhTich vdv[3];
    for (int i = 0; i < 3; i++) {
        cout << "Nhap ten van dong vien " << i + 1 << ": ";
        cin >> ws;
        getline(cin, vdv[i].ten);
        cout << "Nhap ngay thi: ";
        getline(cin, vdv[i].ngayThi);
        cout << "Nhap chieu cao (2.0 - 5.0 m): ";
        cin >> vdv[i].chieuCao;
    if (vdv[i].chieuCao < 2.0 || vdv[i].chieuCao > 5.0) {
            cout << "Chieu cao khong hop le.";
            return 0;
        }
    }
    sort(vdv, vdv + 3, [](ThanhTich a, ThanhTich b) {
        return a.chieuCao > b.chieuCao;
    });
    cout << "\nDanh sach thanh tich tu cao den thap:\n";
    for (int i = 0; i < 3; i++)
        cout << i + 1 << ". " << vdv[i].ten << " | "
             << vdv[i].ngayThi << " | " << vdv[i].chieuCao << " m\n";
    return 0;
}