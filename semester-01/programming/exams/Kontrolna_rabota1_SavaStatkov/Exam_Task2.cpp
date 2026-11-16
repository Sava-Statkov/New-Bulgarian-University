#include <iostream>
using namespace std;

int main() {
    int K, x, total = 0;
    int numbersCount = 0, special = 0, lastOneSum = 0;
    cin >> K;

    while (total < K) {
        cin >> x;
        total += x;
        numbersCount++;

        if (x % 5 == 3)
            special++;

        if (x % 10 == 1)
            lastOneSum += x;
    }

    cout << "Count: " << numbersCount << endl;
    cout << "Special count: " << special << endl;
    cout << "Last one sum: " << lastOneSum << endl;
    cout << "Total: " << total;

    return 0;
}