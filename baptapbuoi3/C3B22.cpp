#include <iostream>
using namespace std;
int main() {
    double nhietDo;
    cout << "Nhap nhiet do (do F): ";
    cin >> nhietDo;
    cout << "Cac chat dong dac o nhiet do nay:\n";
    bool coDong = false, coSoi = false;
    if (nhietDo <= -173) { cout << "- Con Ethyl\n"; coDong = true; }
    if (nhietDo <= -38) { cout << "- Thuy ngan\n"; coDong = true; }
    if (nhietDo <= -362) { cout << "- Oxy\n"; coDong = true; }
    if (nhietDo <= 32) { cout << "- Nuoc\n"; coDong = true; }
    if (!coDong) cout << "Khong co chat nao trong bang dong dac.\n";
    cout << "Cac chat soi o nhiet do nay:\n";
    if (nhietDo >= 172) { cout << "- Con Ethyl\n"; coSoi = true; }
    if (nhietDo >= 676) { cout << "- Thuy ngan\n"; coSoi = true; }
    if (nhietDo >= -306) { cout << "- Oxy\n"; coSoi = true; }
    if (nhietDo >= 212) { cout << "- Nuoc\n"; coSoi = true; }
    if (!coSoi) cout << "Khong co chat nao trong bang soi.\n";
    return 0;
}