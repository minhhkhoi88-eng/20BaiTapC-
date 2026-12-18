#include <iostream>
#include <iomanip>
#include <cctype>
using namespace std;
int main() {
    char goi;
    int soPhut;
    cout << "Nhap goi dang ky (A, B, C): ";
    cin >> goi;
    goi = toupper(static_cast<unsigned char>(goi));
    cout << "Nhap so phut da su dung: ";
    cin >> soPhut;

    if ((goi != 'A' && goi != 'B' && goi != 'C') || soPhut < 0) {
        cout << "Goi hoac so phut khong hop le.";
        return 0;
    }
    double hoaDon;
    if (goi == 'A')
        hoaDon = 39.99 + (soPhut > 450 ? (soPhut - 450) * 0.45 : 0);
    else if (goi == 'B')
        hoaDon = 59.99 + (soPhut > 900 ? (soPhut - 900) * 0.40 : 0);
    else
        hoaDon = 69.99;
    cout << fixed << setprecision(2);
    cout << "Tong tien phai thanh toan: $" << hoaDon << endl;
    return 0;
}