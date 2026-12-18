#include <iostream>
#include <string>
using namespace std;
int main() {
    string mau1, mau2;
    cout << "Nhap hai mau co ban (red, blue, yellow): ";
    cin >> mau1 >> mau2;
    if ((mau1 == "red" && mau2 == "blue") || (mau1 == "blue" && mau2 == "red"))
        cout << "Purple (mau tim)";
    else if ((mau1 == "red" && mau2 == "yellow") || (mau1 == "yellow" && mau2 == "red"))
        cout << "Orange (mau cam)";
    else if ((mau1 == "blue" && mau2 == "yellow") || (mau1 == "yellow" && mau2 == "blue"))
        cout << "Green (mau xanh la cay)";
    else
        cout << "Loi: vui long nhap hai mau co ban khac nhau.";
    cout << endl;
    return 0;
}