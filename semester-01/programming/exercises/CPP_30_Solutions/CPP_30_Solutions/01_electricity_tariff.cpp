// Задача 1: Тарифа за електроенергия.
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double kwh;
    cin >> kwh;

    double price = 0.0;
    if (kwh <= 100.0) {
        price = kwh * 0.20;
    } else if (kwh <= 200.0) {
        price = 100.0 * 0.20 + (kwh - 100.0) * 0.25;
    } else {
        price = 100.0 * 0.20 + 100.0 * 0.25 + (kwh - 200.0) * 0.30;
    }

    cout << fixed << setprecision(2) << price << '\n';
    return 0;
}
