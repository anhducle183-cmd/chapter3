#include <iostream>
#include <string>
using namespace std;

int main() {
    string m1, m2;
    cout << "Nhap 2 mau co ban (red, blue, yellow): ";
    cin >> m1 >> m2;
    if ((m1 == "red" && m2 == "blue") || (m1 == "blue" && m2 == "red"))
        cout << "purple (mau tim)";
    else if ((m1 == "red" && m2 == "yellow") || (m1 == "yellow" && m2 == "red"))
        cout << "orange (mau cam)";
    else if ((m1 == "blue" && m2 == "yellow") || (m1 == "yellow" && m2 == "blue"))
        cout << "green (mau xanh la cay)";
    else
        cout << "Loi: Ten mau co ban khong hop le!";
    return 0;
}
