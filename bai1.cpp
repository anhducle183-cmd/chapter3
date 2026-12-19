#include <iostream>
using namespace std;

int main() {
    double a, b;
    cout << "Nhap hai so a va b: ";
    cin >> a >> b;
    double maxVal = (a > b) ? a : b;
    double minVal = (a < b) ? a : b;
    cout << "So lon hon: " << maxVal << endl;
    cout << "So nho hon: " << minVal << endl;
    return 0;
}
