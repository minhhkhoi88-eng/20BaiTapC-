#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    int luaChon;
    double khoangCach, tocDo;
    cout << "CHON MOI TRUONG\n";
    cout << "1. Khong khi (1100 feet/giay)\n";
    cout << "2. Nuoc (4900 feet/giay)\n";
    cout << "3. Thep (16400 feet/giay)\n";
    cout << "Nhap lua chon: ";
    cin >> luaChon;
    if (luaChon == 1) tocDo = 1100;
    else if (luaChon == 2) tocDo = 4900;
    else if (luaChon == 3) tocDo = 16400;
    else {
        cout << "Lua chon khong hop le.";
        return 0;
    }
    cout << "Nhap khoang cach (feet): ";
    cin >> khoangCach;
    if (khoangCach < 0) {
        cout << "Khoang cach khong hop le.";
        return 0;
    }
    cout << fixed << setprecision(4);
    cout << "Thoi gian truyen am: " << khoangCach / tocDo << " giay\n";
    return 0;
}

