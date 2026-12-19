#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int chon;
    double khoangCach, tocDo;
    cout << "1. Khong khi\n2. Nuoc\n3. Thep\nChon moi truong (1-3): ";
    cin >> chon;
    if (chon < 1 || chon > 3) {
        cout << "Lua chon khong hop le!"; return 0;
    }
    cout << "Nhap khoang cach (feet): ";
    cin >> khoangCach;
    if (khoangCach < 0) {
        cout << "Khoang cach khong duoc nho hon 0!"; return 0;
    }
    if (chon == 1) tocDo = 1100;
    else if (chon == 2) tocDo = 4900;
    else tocDo = 16400;

    cout << fixed << setprecision(4);
    cout << "Thoi gian can thiet: " << khoangCach / tocDo << " giay" << endl;
    return 0;
}
