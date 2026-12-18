#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    double trongLuong, khoangCach;
    cout << "Nhap trong luong goi hang (kg): ";
    cin >> trongLuong;
    cout << "Nhap khoang cach van chuyen (dam): ";
    cin >> khoangCach;

    if (trongLuong <= 0 || trongLuong > 20 || khoangCach < 10 || khoangCach > 3000) {
        cout << "Du lieu khong hop le.";
        return 0;
    }
    double phiMoiDam;
    if (trongLuong < 2) phiMoiDam = 1.10;
    else if (trongLuong < 6) phiMoiDam = 2.20;
    else if (trongLuong < 10) phiMoiDam = 3.70;
    else phiMoiDam = 4.80;
    cout << fixed << setprecision(2);
    cout << "Phi van chuyen: $" << phiMoiDam * khoangCach << endl;
    return 0;
}