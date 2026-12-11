#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    if (n < 2 || n > 2000) {
        cout << "Invalid input data!";
        return 0;
    }

    int result = 0;

    for (int i = 2; i < n; i++) {
        if (n % i == 0) {
            bool prosto = true;

            for (int j = 2; j < i; j++) {
                if (i % j == 0) {
                    prosto = false;
                    break;
                }
            }

            if (prosto == false) {
                result += i;
            }
        }
    }

    cout << result;

    return 0;
}
