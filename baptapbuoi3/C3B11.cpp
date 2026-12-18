#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
int main() {
    srand(static_cast<unsigned int>(time(0)));
    int a = rand() % 900 + 100;
    int b = rand() % 900 + 100;
    int traLoi;
    cout << "   " << a << endl;
    cout << " + " << b << endl;
    cout << "Nhap tong cua hai so: ";
    cin >> traLoi;
    if (traLoi == a + b)
        cout << "Chuc mung! Ban da tra loi dung.";
    else
        cout << "Ket qua khong chinh xac. Dap an dung la " << a + b << ".";
    cout << endl;
    return 0;
}
