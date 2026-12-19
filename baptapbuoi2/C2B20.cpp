#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    const double PI = 3.14159;
    const double SLICE_AREA = 14.125;
    double diameter, radius, area, slices;
    cout << "Nhap duong kinh chiec pizza (inches): ";
    cin >> diameter;
    radius = diameter / 2.0;
    area = PI * radius * radius;
    slices = area / SLICE_AREA;
    cout << fixed << setprecision(1);
    cout << "So luong mieng cat nen duoc thuc hien la: " << slices << endl;
    return 0;
}
