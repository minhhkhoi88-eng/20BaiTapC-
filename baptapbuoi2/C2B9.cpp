#include <iostream>
using namespace std;
int main()
{
    int soBanh;
    int calories;
    cout << "Nhap so luong banh da an: ";
    cin >> soBanh;
    calories = soBanh * 300 / 3;
    cout << "Tong so calories da tieu thu la: " << calories << " calories" << endl;
    return 0;
}
