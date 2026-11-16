// Задача 26: Σ((-1)^(k+1) * k), k от 1 до N, без pow().
#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    long long sum = 0;
    for (int k = 1; k <= n; ++k) {
        if (k % 2 == 1) {
            sum += k;
        } else {
            sum -= k;
        }
    }

    cout << sum << '\n';
    return 0;
}
