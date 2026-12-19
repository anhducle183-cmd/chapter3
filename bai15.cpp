#include <iostream>
using namespace std;

int main() {
    double trongLuong, khoangCach;
    cout << "Nhap trong luong (kg) va khoang cach (dam): ";
    cin >> trongLuong >> khoangCach;

    if (trongLuong <= 0 || trongLuong > 20 || khoangCach < 10 || khoangCach > 3000) {
        cout << "Loi: Trong luong (0 < kg <= 20) hoac khoang cach (10 <= dam <= 3000) khong hop le!";
        return 0;
    }
    double mucPhi;
    if (trongLuong < 2) mucPhi = 1.10;
    else if (trongLuong <= 6) mucPhi = 2.20;
    else if (trongLuong <= 10) mucPhi = 3.70;
    else mucPhi = 4.80;

    cout << "Phi van chuyen: $" << mucPhi * khoangCach << endl;
    return 0;
}
