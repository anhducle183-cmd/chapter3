#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));
    int a = rand() % 900 + 100; // Số ngẫu nhiên 3 chữ số
    int b = rand() % 900 + 100;
    int traLoi;
    cout << "  " << a << endl << "+ " << b << endl << "-----" << endl;
    cout << "Nhap tong cua 2 so tren: ";
    cin >> traLoi;
    if (traLoi == a + b)
        cout << "Chuc mung! Ket qua chinh xac.";
    else
        cout << "Ket qua khong chinh xac. Ket qua dung la: " << a + b;
    return 0;
}
