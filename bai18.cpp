#include <iostream>
using namespace std;

int main() {
    double tongCalo, gramBeo;
    cout << "Nhap tong luong calo va gram chat beo: ";
    cin >> tongCalo >> gramBeo;

    double caloBeo = gramBeo * 9;
    if (tongCalo <= 0 || gramBeo < 0 || caloBeo > tongCalo) {
        cout << "Loi: So gram calo hoac chat beo nhap khong chinh xac!";
        return 0;
    }
    double tyLe = (caloBeo / tongCalo) * 100;
    cout << "Phan tram calo tu chat beo: " << tyLe << "%" << endl;
    if (tyLe < 30.0) cout << "Thuc pham nay it chat beo.";
    return 0;
}
