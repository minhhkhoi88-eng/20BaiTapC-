#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
int main()
{
    string thang;
    int nam;
    double tongTien, doanhThu, thueBanHang;
    cout << "Nhap thang: ";
    cin >> thang;
    cout << "Nhap nam: ";
    cin >> nam;
    cout << "Nhap tong so tien thu duoc: ";
    cin >> tongTien;
    doanhThu = tongTien / 1.06;
    thueBanHang = tongTien - doanhThu;
    cout << fixed << setprecision(2);
    cout << "\nBao cao thue ban hang" << endl;
    cout << "Thang: " << thang << endl;
    cout << "Nam: " << nam << endl;
    cout << "Doanh thu ban hang: $" << doanhThu << endl;
    cout << "Thue ban hang cua tieu bang: $" << doanhThu * 0.04 << endl;
    cout << "Thue ban hang cua quan: $" << doanhThu * 0.02 << endl;
    cout << "Tong thue ban hang: $" << thueBanHang << endl;
    cout << "Tong tien thu duoc: $" << tongTien << endl;
    return 0;
}
