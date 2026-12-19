#include <iostream>
using namespace std;

int main() {
    int thang, nam;
    cout << "Nhap vao 1 thang (1-12): ";
    cin >> thang;
    cout << "Nhap vao 1 nam: ";
    cin >> nam;

    bool namNhuan = (nam % 100 == 0) ? (nam % 400 == 0) : (nam % 4 == 0);
    int soNgay;
    switch (thang) {
        case 1: case 3: case 5: case 7: case 8: case 10: case 12:
            soNgay = 31; break;
        case 4: case 6: case 9: case 11:
            soNgay = 30; break;
        case 2:
            soNgay = namNhuan ? 29 : 28; break;
        default:
            cout << "Thang khong hop le!"; return 0;
    }
    cout << "So ngay: " << soNgay << endl;
    return 0;
}
