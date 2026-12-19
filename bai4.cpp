#include <iostream>
using namespace std;

int main() {
    double d1, r1, d2, r2;
    cout << "Nhap chieu dai va rong HCN 1: ";
    cin >> d1 >> r1;
    cout << "Nhap chieu dai va rong HCN 2: ";
    cin >> d2 >> r2;
    double s1 = d1 * r1, s2 = d2 * r2;
    if (s1 > s2) cout << "Hinh chu nhat 1 co dien tich lon hon.";
    else if (s2 > s1) cout << "Hinh chu nhat 2 co dien tich lon hon.";
    else cout << "Hai hinh chu nhat co dien tich bang nhau.";
    return 0;
}
