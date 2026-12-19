#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
int main() {
    const double PI = 3.14159;
    const double SLICE_AREA = 14.125;
    const int SLICES_PER_PERSON = 4;
    int people;
    double diameter, radius, area, slicesPerPizza, totalSlicesNeeded, pizzasNeeded;
    cout << "Nhap so luong nguoi tham du bua tiec: ";
    cin >> people;
    cout << "Nhap duong kinh loai pizza se mua (inches): ";
    cin >> diameter;
    radius = diameter / 2.0;
    area = PI * radius * radius;
    slicesPerPizza = area / SLICE_AREA;
    totalSlicesNeeded = people * SLICES_PER_PERSON;
    pizzasNeeded = ceil(totalSlicesNeeded / slicesPerPizza);
    cout << fixed << setprecision(0);
    cout << "So luong chiec pizza can mua la: " << pizzasNeeded << endl;
    return 0;
}
