#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
int main() {
    double principal, rate, amount, interest;
    int t;
    cout << "Nhap tien goc (Principal): ";
    cin >> principal;
    cout << "Nhap lai suat nam (%): ";
    cin >> rate;
    cout << "Nhap so lan lai gop trong nam (T): ";
    cin >> t;
    double r = rate / 100.0;
    amount = principal * pow(1 + r / t, t);
    interest = amount - principal;
    cout << fixed << setprecision(2);
    cout << left << setw(20) << "Interest Rate:" << right << setw(8) << rate << "%" << endl;
    cout << left << setw(20) << "Times Compounded:" << right << setw(9) << t << endl;
    cout << left << setw(20) << "Principal:" << "$" << right << setw(8) << principal << endl;
    cout << left << setw(20) << "Interest:" << "$" << right << setw(8) << interest << endl;
    cout << left << setw(20) << "Amount in Savings:" << "$" << right << setw(8) << amount << endl;
    return 0;
}