#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    double chiPhi, tienBaoHiem;
    cout << "Nhap chi phi thay the cua toa nha: ";
    cin >> chiPhi;
    tienBaoHiem = chiPhi * 80 / 100;
    cout << fixed << setprecision(2);
    cout << "So tien bao hiem toi thieu can mua la: $" << tienBaoHiem << endl;
    return 0;
}
