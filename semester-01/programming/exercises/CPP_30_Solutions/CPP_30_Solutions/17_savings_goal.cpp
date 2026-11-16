// Задача 17: Минимален брой седмици до достигане на целта (while).
#include <iostream>
using namespace std;

int main() {
    double goal;
    cin >> goal;

    long long saved = 0;
    long long weeklyAmount = 10;
    int weeks = 0;
    while (saved < goal) {
        saved += weeklyAmount;
        ++weeks;
        weeklyAmount += 5;
    }

    cout << weeks << ' ' << saved << '\n';
    return 0;
}
