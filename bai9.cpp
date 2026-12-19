#include <iostream>
using namespace std;

int main() {
    int cent, nickel, dime, quarter;
    cout << "Nhap so luong cent, nickel, dime, quarter: ";
    cin >> cent >> nickel >> dime >> quarter;
    int tong = cent * 1 + nickel * 5 + dime * 10 + quarter * 35;
    if (tong == 100) cout << "Chuc mung! Ban da thang (vua dung 1 do la).";
    else if (tong > 100) cout << "Tong lon hon 1 do la (" << tong << " cent).";
    else cout << "Tong nho hon 1 do la (" << tong << " cent).";
    return 0;
}
