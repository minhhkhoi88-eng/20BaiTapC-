#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
int main()
{
    string tenPhim;
    int veNguoiLon, veTreEm;
    double doanhThu;
    double tienRap;
    double tienNhaPhanPhoi;
    cout << "Nhap ten phim: ";
    getline(cin, tenPhim);
    cout << "Nhap so ve nguoi lon da ban: ";
    cin >> veNguoiLon;
    cout << "Nhap so ve tre em da ban: ";
    cin >> veTreEm;
    doanhThu = veNguoiLon * 10 + veTreEm * 6;
    tienRap = doanhThu * 20 / 100;
    tienNhaPhanPhoi = doanhThu - tienRap;
    cout << fixed << setprecision(2);
    cout << "\nTen phim: " << tenPhim << endl;
    cout << "Tong doanh thu: $" << doanhThu << endl;
    cout << "Tien phong ve nhan duoc: $" << tienRap << endl;
    cout << "Tien nha phan phoi nhan duoc: $"
         << tienNhaPhanPhoi << endl;
    return 0;
}
