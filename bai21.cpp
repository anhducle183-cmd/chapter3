#include <iostream>
using namespace std;

int main() {
    int chon;
    double giay, tocDo;
    cout << "1. Carbon Dioxide\n2. Khong khi\n3. Helium\n4. Hydro\nChon loai khi (1-4): ";
    cin >> chon;
    if (chon < 1 || chon > 4) {
        cout << "Lua chon khong hop le!"; return 0;
    }
    cout << "Nhap thoi gian (0 - 30 giay): ";
    cin >> giay;
    if (giay < 0 || giay > 30) {
        cout << "Thoi gian khong hop le!"; return 0;
    }
    if (chon == 1) tocDo = 258.0;
    else if (chon == 2) tocDo = 331.5;
    else if (chon == 3) tocDo = 972.2;
    else tocDo = 1270.0;

    cout << "Khoang cach nguon phat am thanh: " << tocDo * giay << " m" << endl;
    return 0;
}
