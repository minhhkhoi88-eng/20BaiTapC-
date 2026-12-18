#include <iostream>
using namespace std;
int main() {
    int thang, nam;
    cout << "Nhap thang (1-12): ";
    cin >> thang;
    cout << "Nhap nam: ";
    cin >> nam;
    if (thang < 1 || thang > 12 || nam < 1) {
        cout << "Thang hoac nam khong hop le.";
        return 0;
    }
    bool namNhuan = (nam % 400 == 0) || (nam % 4 == 0 && nam % 100 != 0);
    int soNgay;
    switch (thang) {
        case 2: soNgay = namNhuan ? 29 : 28; break;
        case 4: case 6: case 9: case 11: soNgay = 30; break;
        default: soNgay = 31;
    }
    cout << "So ngay: " << soNgay << endl;
    return 0;
}