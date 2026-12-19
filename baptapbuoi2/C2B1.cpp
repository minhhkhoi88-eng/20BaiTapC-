
#include <iostream>
using namespace std;
int main()
{
    // Khai bao bien
    double gallon;
    double miles;
    double mpg;
    // Nhap so gallon xang xe co the chua
    cout << "Nhap so gallon xang xe co the chua: ";
    cin >> gallon;
    // Nhap so dam xe di duoc khi do day binh xang
    cout << "Nhap so dam xe co the di duoc: ";
    cin >> miles;
    // Tinh so dam di duoc tren moi gallon xang
    mpg = miles / gallon;
    // Hien thi ket qua
    cout << "So dam di duoc tren moi gallon xang la: "
         << mpg << " miles/gallon" << endl;
    return 0;
}
