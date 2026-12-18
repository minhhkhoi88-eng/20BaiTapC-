#include <iostream>
using namespace std;
int main() {
    int cent, nickel, dime, quarter;
    cout << "Nhap so dong cent (1 cent): ";
    cin >> cent;
    cout << "Nhap so dong nickel (5 cent): ";
    cin >> nickel;
    cout << "Nhap so dong dime (10 cent): ";
    cin >> dime;
    cout << "Nhap so dong quarter (theo de bai: 35 cent): ";
    cin >> quarter;
    if (cent < 0 || nickel < 0 || dime < 0 || quarter < 0) {
        cout << "So luong xu khong hop le.";
        return 0;
    }
    int tong = cent + nickel * 5 + dime * 10 + quarter * 35;
    cout << "Tong so cent: " << tong << endl;
    if (tong == 100) cout << "Chuc mung! Ban da doi du 1 do la.";
    else if (tong < 100) cout << "So tien nho hon 1 do la.";
    else cout << "So tien lon hon 1 do la.";
    cout << endl;
    return 0;
}