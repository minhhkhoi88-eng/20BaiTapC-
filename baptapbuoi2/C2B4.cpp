#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
int main()
{
    string thang1, thang2, thang3;
    double mua1, mua2, mua3;
    double trungBinh;
    cout << "Nhap ten thang thu 1: ";
    cin >> thang1;
    cout << "Nhap luong mua cua thang " << thang1 << ": ";
    cin >> mua1;
    cout << "Nhap ten thang thu 2: ";
    cin >> thang2;
    cout << "Nhap luong mua cua thang " << thang2 << ": ";
    cin >> mua2;
    cout << "Nhap ten thang thu 3: ";
    cin >> thang3;
    cout << "Nhap luong mua cua thang " << thang3 << ": ";
    cin >> mua3;
    trungBinh = (mua1 + mua2 + mua3) / 3;
    cout << fixed << setprecision(2);
    cout << "Luong mua trung binh cua thang "
         << thang1 << ", " << thang2 << ", va "
         << thang3 << " la " << trungBinh
         << " inches." << endl;
    return 0;
}
