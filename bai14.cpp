#include <iostream>
using namespace std;

int main() {
    double soDu;
    int soSec;
    cout << "Nhap so du tai khoan va so luong sec: ";
    cin >> soDu >> soSec;
    if (soDu < 0 || soSec < 0) {
        cout << "Loi: Khong chap nhan so am!";
        return 0;
    }
    double phi = 10.0; // Phí cố định hàng tháng
    if (soDu < 400) phi += 15.0;

    if (soSec < 20) phi += soSec * 0.10;
    else if (soSec <= 39) phi += soSec * 0.08;
    else if (soSec <= 59) phi += soSec * 0.06;
    else phi += soSec * 0.04;

    cout << "Tong cac khoan phi phai tra: $" << phi << endl;
    return 0;
}
