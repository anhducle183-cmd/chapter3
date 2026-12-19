#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double thoiGian;
    int soPhut;
    cout << "Nhap thoi gian bat dau (HH.MM): ";
    cin >> thoiGian;
    cout << "Nhap so phut goi: ";
    cin >> soPhut;

    int gio = static_cast<int>(thoiGian);
    int phut = round((thoiGian - gio) * 100);

    if (gio < 0 || gio > 23 || phut < 0 || phut > 59 || soPhut < 0) {
        cout << "Loi: Thoi gian hoac so phut khong hop le!";
        return 0;
    }

    double donGia;
    if (thoiGian <= 6.59) donGia = 0.05;
    else if (thoiGian <= 19.00) donGia = 0.45;
    else donGia = 0.20;

    cout << "Cuoc phi cuoc goi: " << soPhut * donGia << " cent" << endl;
    return 0;
}
