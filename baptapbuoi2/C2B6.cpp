#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    double soBanh;
    double duong, bo, bot;
    cout << "Nhap so luong banh muon lam: ";
    cin >> soBanh;
    duong = soBanh * 1.5 / 48;
    bo = soBanh * 1.0 / 48;
    bot = soBanh * 2.75 / 48;
    cout << fixed << setprecision(2);
    cout << "Luong duong can dung: " << duong << " coc" << endl;
    cout << "Luong bo can dung: " << bo << " coc" << endl;
    cout << "Luong bot can dung: " << bot << " coc" << endl;
    return 0;
}
