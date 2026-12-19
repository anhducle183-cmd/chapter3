#include <iostream>
using namespace std;

int main() {
    double khoiLuong;
    cout << "Nhap khoi luong do vat (kg): ";
    cin >> khoiLuong;
    double trongLuong = khoiLuong * 9.8;
    cout << "Trong luong: " << trongLuong << " N" << endl;
    if (trongLuong > 100) cout << "Vat qua nang!";
    else if (trongLuong < 10) cout << "Vat qua nhe!";
    return 0;
}
