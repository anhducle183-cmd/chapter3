#include <iostream>
using namespace std;

int main() {
    int ngay, thang, nam;
    cout << "Nhap ngay, thang, nam (2 chu so cuoi): ";
    cin >> ngay >> thang >> nam;
    if (thang * ngay == nam)
        cout << "Day la ngay phep thuat!" << endl;
    else
        cout << "Day khong phai la ngay phep thuat." << endl;
    return 0;
}
