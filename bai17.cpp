#include <iostream>
#include <string>
using namespace std;

int main() {
    string ten[3], ngay[3];
    double cao[3];
    for (int i = 0; i < 3; i++) {
        cout << "Nhap ten, ngay thi dau, chieu cao (m) VDV " << i + 1 << ": ";
        cin >> ten[i] >> ngay[i] >> cao[i];
        if (cao[i] < 2.0 || cao[i] > 5.0) {
            cout << "Loi: Chieu cao phai tu 2.0m den 5.0m!";
            return 0;
        }
    }
    // Sắp xếp giảm dần theo thành tích
    for (int i = 0; i < 2; i++) {
        for (int j = i + 1; j < 3; j++) {
            if (cao[i] < cao[j]) {
                swap(cao[i], cao[j]);
                swap(ten[i], ten[j]);
                swap(ngay[i], ngay[j]);
            }
        }
    }
    for (int i = 0; i < 3; i++)
        cout << i + 1 << ". " << ten[i] << " - " << ngay[i] << " - " << cao[i] << "m\n";
    return 0;
}
