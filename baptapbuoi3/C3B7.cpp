#include <iostream>
using namespace std;
int main() {
    long long tongGiay;
    cout << "Nhap so giay: ";
    cin >> tongGiay;
    if (tongGiay < 0) {
        cout << "So giay khong hop le.";
        return 0;
    }
    long long ngay = tongGiay / 86400;
    tongGiay %= 86400;
    long long gio = tongGiay / 3600;
    tongGiay %= 3600;
    long long phut = tongGiay / 60;
    long long giay = tongGiay % 60;
    if (ngay != 0) cout << ngay << " ngay ";
    if (gio != 0) cout << gio << " gio ";
    if (phut != 0) cout << phut << " phut ";
    if (giay != 0) cout << giay << " giay";
    if (ngay == 0 && gio == 0 && phut == 0 && giay == 0) cout << "0 giay";
    cout << endl;
    return 0;
}