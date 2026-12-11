#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    if (n < 2 || n > 2000) {
        cout << "Invalid input data!";
        return 0;
    }

    int chislo = n;
    int broi = 1;

    for (int i = 2; i * i <= chislo; i++) {
        int stepen = 0;

        while (chislo % i == 0) {
            stepen++;
            chislo = chislo / i;
        }

        if (stepen > 0) {
            broi = broi * (stepen + 1);
        }
    }

    if (chislo > 1) {
        broi = broi * 2;
    }

    cout << broi;

    return 0;
}
