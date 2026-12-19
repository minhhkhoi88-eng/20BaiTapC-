#include <iostream>
using namespace std;
int main()
{
    double trongLuongPallet;
    double tongTrongLuong;
    double trongLuongVatDung;
    int soLuong;
    trongLuongVatDung = 12.5;
    cout << "Nhap trong luong pallet: ";
    cin >> trongLuongPallet;
    cout << "Nhap tong trong luong pallet va vat dung: ";
    cin >> tongTrongLuong;
    soLuong = (tongTrongLuong - trongLuongPallet) / trongLuongVatDung;
    cout << "So luong vat dung tren pallet la: "
         << soLuong << endl;
    return 0;
}
