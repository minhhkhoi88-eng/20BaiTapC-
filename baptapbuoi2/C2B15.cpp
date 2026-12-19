#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    double giaTriThuc, giaTriDanhGia, thueTaiSan;
    cout << "Nhap gia tri thuc cua tai san: ";
    cin >> giaTriThuc;
    giaTriDanhGia = giaTriThuc * 60 / 100;
    thueTaiSan = giaTriDanhGia * 0.75 / 100;
    cout << fixed << setprecision(2);
    cout << "Gia tri danh gia cua tai san la: $" << giaTriDanhGia << endl;
    cout << "Thue bat dong san phai nop la: $" << thueTaiSan << endl;
    return 0;
}
