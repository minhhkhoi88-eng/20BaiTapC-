#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    const double YEN_PER_DOLLAR = 161.688;
    const double EUROS_PER_DOLLAR = 0.9369;
    double dollar, yen, euros;
    cout << "Nhap so tien USD: ";
    cin >> dollar;
    yen = dollar * YEN_PER_DOLLAR;
    euros = dollar * EUROS_PER_DOLLAR;
    cout << fixed << setprecision(2);
    cout << "So tien Yen Nhat la: " << yen << " Yen" << endl;
    cout << "So tien Euro la: " << euros << " Euro" << endl;
    return 0;
}
