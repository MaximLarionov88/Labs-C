#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    double a, b, c, p, S1, S2;
    cin >> a >> b >> c;
    p = (a + b + c) / 2;
    S1 = (p * (p - a) * (p - b) * (p - c));
    S2 = pow(S1, 0.5);
    cout << S2 << endl;
}
