// Задача 28: Σ(k/(k+1)), k от 1 до N.
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int n;
    cin >> n;

    double sum = 0.0;
    for (int k = 1; k <= n; ++k) {
        sum += static_cast<double>(k) / (k + 1);
    }

    cout << fixed << setprecision(6) << sum << '\n';
    return 0;
}
