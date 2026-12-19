#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    const int SHARES = 1000;
    const double BUY_PRICE = 45.50;
    const double SELL_PRICE = 56.90;
    const double COMMISSION_RATE = 0.02;
    double amountPaid = SHARES * BUY_PRICE;
    double buyCommission = amountPaid * COMMISSION_RATE;
    double amountSold = SHARES * SELL_PRICE;
    double sellCommission = amountSold * COMMISSION_RATE;
    double profit = amountSold - amountPaid - buyCommission - sellCommission;
    cout << fixed << setprecision(2);
    cout << "So tien Joe tra de mua co phieu: $" << amountPaid << endl;
    cout << "Tien hoa hong khi mua co phieu: $" << buyCommission << endl;
    cout << "So tien Joe nhan duoc khi ban co phieu: $" << amountSold << endl;
    cout << "Tien hoa hong khi ban co phieu: $" << sellCommission << endl;
    cout << "Loi nhuan Joe kiem duoc: $" << profit << endl;
    return 0;
}
