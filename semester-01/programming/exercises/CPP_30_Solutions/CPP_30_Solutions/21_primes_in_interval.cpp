// Задача 21: Прости числа в [A, B] чрез вложени цикли.
#include <iostream>
using namespace std;

int main() {
    int a, b;
    cin >> a >> b;

    bool first = true;
    for (int number = a; number <= b; ++number) {
        bool prime = true;
        for (int divisor = 2; divisor * divisor <= number; ++divisor) {
            if (number % divisor == 0) {
                prime = false;
                break;
            }
        }
        if (prime) {
            if (!first) {
                cout << ' ';
            }
            cout << number;
            first = false;
        }
    }
    cout << '\n';
    return 0;
}
