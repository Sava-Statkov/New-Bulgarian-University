// Задача 15: Четене до първата нула (do-while).
#include <iostream>
using namespace std;

int main() {
    long long number;
    int positiveCount = 0;
    long long negativeSum = 0;

    do {
        if (!(cin >> number)) {
            break;
        }
        if (number > 0) {
            ++positiveCount;
        } else if (number < 0) {
            negativeSum += number;
        }
    } while (number != 0);

    cout << positiveCount << ' ' << negativeSum << '\n';
    return 0;
}
