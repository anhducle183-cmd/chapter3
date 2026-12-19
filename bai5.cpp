#include <iostream>
using namespace std;

int main() {
    double canNang, chieuCao;
    cout << "Nhap can nang (kg) va chieu cao (m): ";
    cin >> canNang >> chieuCao;
    double bmi = canNang / (chieuCao * chieuCao);
    cout << "Chi so BMI: " << bmi << endl;
    if (bmi > 25) cout << "Thua can";
    else if (bmi < 18.5) cout << "Gay";
    else cout << "Binh thuong";
    return 0;
}
