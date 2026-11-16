#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int N;
    cin >> N;

    double S = 0.0;

    for (int i = 1; i <= N; i++) {
        int p =1;

        for (int j = 0; j < i + 1; j++) {
        p *= -1;
        }
        S += (double)(p * (2 * i * i + 1)) / (i + 4);
    }

    cout << fixed << setprecision(4) << S;
    return 0;
}
