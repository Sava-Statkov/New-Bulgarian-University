// Задача 14: Сума на цифрите и брой четни цифри (while).
#include <iostream>
using namespace std;

int main() {
    unsigned long long n;
    cin >> n;

    int digitSum = 0;
    int evenCount = 0;
    if (n == 0) {
        evenCount = 1;  // Числото 0 има една цифра, която е четна.
    }

    while (n > 0) {
        int digit = n % 10;
        digitSum += digit;
        if (digit % 2 == 0) {
            ++evenCount;
        }
        n /= 10;
    }

    cout << digitSum << ' ' << evenCount << '\n';
    return 0;
}
