#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    double C, F;
    cout << "Nhap nhiet do Celsius: ";
    cin >> C;
    F = 9.0 / 5 * C + 32;
    cout << fixed << setprecision(2);
    cout << "Nhiet do Fahrenheit la: " << F << endl;
    return 0;
}
