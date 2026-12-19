#include <iostream>
using namespace std;

int main() {
    int sach;
    cout << "Nhap so sach da mua: ";
    cin >> sach;
    int diem = 0;
    if (sach == 1) diem = 5;
    else if (sach == 2) diem = 15;
    else if (sach == 3) diem = 30;
    else if (sach >= 4) diem = 60;
    cout << "So diem thuong: " << diem << endl;
    return 0;
}
