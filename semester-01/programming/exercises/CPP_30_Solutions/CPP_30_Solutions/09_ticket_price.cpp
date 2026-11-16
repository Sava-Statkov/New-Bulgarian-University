// Задача 9: Цена на билет (switch).
#include <iostream>
using namespace std;

int main() {
    int ticketCode, n;
    cin >> ticketCode >> n;

    int singlePrice = 0;
    switch (ticketCode) {
        case 1:
            singlePrice = 12;
            break;
        case 2:
            singlePrice = 8;
            break;
        case 3:
            singlePrice = 25;
            break;
        default:
            cout << "INVALID\n";
            return 0;
    }

    if (n <= 0) {
        cout << "INVALID\n";
    } else {
        cout << 1LL * singlePrice * n << '\n';
    }
    return 0;
}
