#include <iostream>
using namespace std;

int main() {
    long tongGiay;
    cout << "Nhap vao so giay: ";
    cin >> tongGiay;
    long ngay = tongGiay / 86400;
    long du = tongGiay % 86400;
    long gio = du / 3600;
    du %= 3600;
    long phut = du / 60;
    long giay = du % 60;

    if (ngay > 0) cout << ngay << " ngay ";
    if (gio > 0) cout << gio << " gio ";
    if (phut > 0) cout << phut << " phut ";
    if (giay > 0) cout << giay << " giay";
    return 0;
}
