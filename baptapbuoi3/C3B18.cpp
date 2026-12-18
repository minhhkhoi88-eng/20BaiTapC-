#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    double tongCalo, gramChatBeo;
    cout << "Nhap tong luong calo: ";
    cin >> tongCalo;
    cout << "Nhap gram chat beo: ";
    cin >> gramChatBeo;
    if (tongCalo < 0 || gramChatBeo < 0) {
        cout << "Du lieu khong hop le.";
        return 0;
    }
    double caloChatBeo = gramChatBeo * 9;
    if (caloChatBeo > tongCalo || tongCalo == 0) {
        cout << "Loi: luong calo hoac gram chat beo nhap khong chinh xac.";
        return 0;
    }
    double phanTram = caloChatBeo / tongCalo * 100;
    cout << fixed << setprecision(2);
    cout << "Phan tram calo tu chat beo: " << phanTram << "%" << endl;
    if (phanTram < 30) cout << "Thuc pham nay it chat beo.";
    cout << endl;
    return 0;
}

