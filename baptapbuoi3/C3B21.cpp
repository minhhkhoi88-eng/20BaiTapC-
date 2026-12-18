#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    int luaChon;
    double thoiGian, tocDo;
    cout << "CHON LOAI KHI\n";
    cout << "1. Carbon Dioxide (258.0 m/s)\n";
    cout << "2. Khong khi (331.5 m/s)\n";
    cout << "3. Helium (972.2 m/s)\n";
    cout << "4. Hydro (1270.0 m/s)\n";
    cout << "Nhap lua chon: ";
    cin >> luaChon;
    switch (luaChon) {
        case 1: tocDo = 258.0; break;
        case 2: tocDo = 331.5; break;
        case 3: tocDo = 972.2; break;
        case 4: tocDo = 1270.0; break;
        default:
            cout << "Lua chon khong hop le.";
            return 0;
    }
    cout << "Nhap thoi gian (0 den 30 giay): ";
    cin >> thoiGian;
    if (thoiGian < 0 || thoiGian > 30) {
        cout << "Thoi gian khong hop le.";
        return 0;
    }
    cout << fixed << setprecision(2);
    cout << "Khoang cach: " << tocDo * thoiGian << " met\n";
    return 0;
}