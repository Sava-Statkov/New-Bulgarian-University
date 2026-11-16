// Задача 4: Такса за доставка.
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double orderPrice, distance;
    cin >> orderPrice >> distance;

    double deliveryFee = 0.0;
    if (orderPrice < 100.0) {
        if (distance <= 5.0) {
            deliveryFee = 4.0;
        } else if (distance <= 20.0) {
            deliveryFee = 7.0;
        } else {
            deliveryFee = 12.0;
        }
    }

    cout << fixed << setprecision(2) << orderPrice + deliveryFee << '\n';
    return 0;
}
