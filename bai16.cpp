#include <iostream>
#include <string>
using namespace std;

int main() {
    string ten1, ten2, ten3;
    double t1, t2, t3;
    cout << "Nhap ten va thoi gian VDV 1: "; cin >> ten1 >> t1;
    cout << "Nhap ten va thoi gian VDV 2: "; cin >> ten2 >> t2;
    cout << "Nhap ten va thoi gian VDV 3: "; cin >> ten3 >> t3;

    if (t1 < 0 || t2 < 0 || t3 < 0) {
        cout << "Loi: Thoi gian khong duoc la so am!";
        return 0;
    }
    if (t1 > t2) { swap(t1, t2); swap(ten1, ten2); }
    if (t1 > t3) { swap(t1, t3); swap(ten1, ten3); }
    if (t2 > t3) { swap(t2, t3); swap(ten2, ten3); }

    cout << "Nhat: " << ten1 << "\nNhi: " << ten2 << "\nBa: " << ten3 << endl;
    return 0;
}
