#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    double diem1, diem2, diem3, diem4, diem5;
    double trungBinh;
    cout << "Nhap diem bai kiem tra 1: ";
    cin >> diem1;
    cout << "Nhap diem bai kiem tra 2: ";
    cin >> diem2;
    cout << "Nhap diem bai kiem tra 3: ";
    cin >> diem3;
    cout << "Nhap diem bai kiem tra 4: ";
    cin >> diem4;
    cout << "Nhap diem bai kiem tra 5: ";
    cin >> diem5;
    trungBinh = (diem1 + diem2 + diem3 + diem4 + diem5) / 5;
    cout << fixed << setprecision(1);
    cout << "Diem trung binh la: " << trungBinh;
    return 0;
}
