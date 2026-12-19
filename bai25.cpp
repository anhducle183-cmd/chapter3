#include <iostream>
using namespace std;

int main() {
    char goi;
    double phut;
    cout << "Chon goi dang ky (A, B, hoac C): ";
    cin >> goi;
    if (goi != 'A' && goi != 'B' && goi != 'C' && goi != 'a' && goi != 'b' && goi != 'c') {
        cout << "Loi: Chi duoc chon goi A, B hoac C!";
        return 0;
    }
    cout << "Nhap so phut da su dung: ";
    cin >> phut;

    double tongTien = 0;
    if (goi == 'A' || goi == 'a') {
        tongTien = 39.99 + (phut > 450 ? (phut - 450) * 0.45 : 0);
    } else if (goi == 'B' || goi == 'b') {
        tongTien = 59.99 + (phut > 900 ? (phut - 900) * 0.40 : 0);
    } else {
        tongTien = 69.99;
    }

    cout << "Tong so tien den han: $" << tongTien << endl;
    return 0;
}
