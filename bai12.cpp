#include <iostream>
using namespace std;

int main() {
    int soLuong;
    cout << "Nhap so luong don vi ban: ";
    cin >> soLuong;
    if (soLuong <= 0) {
        cout << "So luong phai lon hon 0!";
        return 0;
    }
    double chietKhau = 0;
    if (soLuong >= 10 && soLuong <= 19) chietKhau = 0.20;
    else if (soLuong <= 49) chietKhau = 0.30;
    else if (soLuong <= 99) chietKhau = 0.40;
    else if (soLuong >= 100) chietKhau = 0.50;

    double tongTien = soLuong * 99 * (1 - chietKhau);
    cout << "Tong chi phi mua: $" << tongTien << endl;
    return 0;
}
