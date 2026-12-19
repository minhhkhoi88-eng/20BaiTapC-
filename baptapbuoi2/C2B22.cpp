#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
int main() {
    double angle;
    cout << "Nhap vao mot goc (don vi radians): ";
    cin >> angle;
    cout << fixed << setprecision(4);
    cout << "Sine: " << sin(angle) << endl;
    cout << "Cosine: " << cos(angle) << endl;
    cout << "Tangent: " << tan(angle) << endl;
    return 0;
}
