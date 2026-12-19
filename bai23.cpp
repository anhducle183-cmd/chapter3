#include <iostream>
using namespace std;

int main() {
    int chon;
    cout << "1. Tinh dien tich hinh tron\n";
    cout << "2. Tinh dien tich hinh chu nhat\n";
    cout << "3. Tinh dien tich hinh tam giac vuong\n";
    cout << "4. Thoat\n";
    cout << "Nhap lua chon [1-4]: ";
    cin >> chon;

    switch (chon) {
        case 1: {
            double r;
            cout << "Nhap ban kinh r: "; cin >> r;
            cout << "Dien tich hinh tron: " << 3.14159 * r * r;
            break;
        }
        case 2: {
            double d, r;
            cout << "Nhap chieu dai va chieu rong: "; cin >> d >> r;
            cout << "Dien tich hinh chu nhat: " << d * r;
            break;
        }
        case 3: {
            double a, b;
            cout << "Nhap 2 canh goc vuong a, b: "; cin >> a >> b;
            cout << "Dien tich tam giac vuong: " << 0.5 * a * b;
            break;
        }
        case 4:
            cout << "Da thoat chuong trinh."; break;
        default:
            cout << "Lua chon khong hop le!";
    }
    return 0;
}
