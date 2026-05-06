
#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    double amount, years, percent;
    cin >> amount >> years >> percent;
    double mc = percent / 100 / 12;
    double km = years * 12;
    double kof1 = pow(1 + mc, km);
    double kof2 = (mc * kof1) / (kof1 - 1);
    double mothPayments = amount * kof2;
    double fullAmount = mothPayments * km;
    double overpayment = fullAmount - amount;
    cout << "Monthly payment:" << mothPayments << " rub." << endl;
    cout << "Total amount:" << fullAmount << " rub." << endl;
    cout << "Overpayment:" << overpayment << " rub." << endl;
}

