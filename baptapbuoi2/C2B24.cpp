#include <iostream>
using namespace std;
int main() {
    double r, e, s;
    int v;
    cout << "Nhap chieu dai cua hang (feet): ";
    cin >> r;
    cout << "Nhap khoang trong cua cum cuoi tru (feet): ";
    cin >> e;
    cout << "Nhap khoang cach giua cac day leo (feet): ";
    cin >> s;
    v = (r - 2 * e) / s;
    cout << "So luong nho phu hop trong hang la: " << v << endl;
    return 0;
}
