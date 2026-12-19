#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    double khoanVay, baoHiem, xang, dau, lop, baoDuong;
    double tongHangThang, tongHangNam;
    cout << "Nhap chi phi tra gop hang thang: ";
    cin >> khoanVay;
    cout << "Nhap chi phi bao hiem hang thang: ";
    cin >> baoHiem;
    cout << "Nhap chi phi xang hang thang: ";
    cin >> xang;
    cout << "Nhap chi phi dau hang thang: ";
    cin >> dau;
    cout << "Nhap chi phi lop hang thang: ";
    cin >> lop;
    cout << "Nhap chi phi bao duong hang thang: ";
    cin >> baoDuong;
    tongHangThang = khoanVay + baoHiem + xang + dau + lop + baoDuong;
    tongHangNam = tongHangThang * 12;
    cout << fixed << setprecision(2);
    cout << "Tong chi phi hang thang la: $" << tongHangThang << endl;
    cout << "Tong chi phi hang nam la: $" << tongHangNam << endl;
    return 0;
}
