// Задача 25: Σ(k^2), k от 1 до N, само чрез цикъл for.
#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    long long sum = 0;
    for (long long k = 1; k <= n; ++k) {
        sum += k * k;
    }

    cout << sum << '\n';
    return 0;
}
