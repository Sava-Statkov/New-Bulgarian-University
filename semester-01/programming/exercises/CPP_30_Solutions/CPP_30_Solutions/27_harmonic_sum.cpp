// Задача 27: Σ(1/k), k от 1 до N.
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int n;
    cin >> n;

    double sum = 0.0;
    for (int k = 1; k <= n; ++k) {
        sum += 1.0 / k;
    }

    cout << fixed << setprecision(6) << sum << '\n';
    return 0;
}
