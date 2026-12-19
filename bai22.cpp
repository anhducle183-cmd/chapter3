#include <iostream>
using namespace std;

int main() {
    double t;
    cout << "Nhap nhiet do (do F): ";
    cin >> t;

    cout << "Cac chat dong dac: ";
    if (t <= -173) cout << "Con Ethyl, ";
    if (t <= -38) cout << "Thuy ngan, ";
    if (t <= -362) cout << "Oxy, ";
    if (t <= 32) cout << "Nuoc";

    cout << "\nCac chat soi: ";
    if (t >= 172) cout << "Con Ethyl, ";
    if (t >= 676) cout << "Thuy ngan, ";
    if (t >= -306) cout << "Oxy, ";
    if (t >= 212) cout << "Nuoc";
    return 0;
}
