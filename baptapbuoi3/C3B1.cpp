#include <iostream>
using namespace std;
int main() {
    double a, b;
    cout << "Nhap hai so: ";
    cin >> a >> b;
    double lon = (a > b) ? a : b;
    double nho = (a < b) ? a : b;
    cout << "So lon hon: " << lon << endl;
    cout << "So nho hon: " << nho << endl;
    return 0;
}