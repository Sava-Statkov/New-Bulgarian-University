
#include <iostream>
#include <string>
using namespace std;

bool proveri(string egn) {
    if (egn.length() != 10)
        return false;

    int cifri[10];

    for (int i = 0; i < 10; i++) {
        if (egn[i] < '0' || egn[i] > '9')
            return false;

        cifri[i] = egn[i] - '0';
    }

    int godina = cifri[0] * 10 + cifri[1];
    int mesec = cifri[2] * 10 + cifri[3];
    int den = cifri[4] * 10 + cifri[5];

    if (mesec >= 1 && mesec <= 12) {
        godina += 1900;
    }
    else if (mesec >= 21 && mesec <= 32) {
        mesec -= 20;
        godina += 1800;
    }
    else if (mesec >= 41 && mesec <= 52) {
        mesec -= 40;
        godina += 2000;
    }
    else {
        return false;
    }

    int maxDen;

    if (mesec == 2) {
        if (godina % 400 == 0 || (godina % 4 == 0 && godina % 100 != 0))
            maxDen = 29;
        else
            maxDen = 28;
    }
    else if (mesec == 4 || mesec == 6 || mesec == 9 || mesec == 11) {
        maxDen = 30;
    }
    else {
        maxDen = 31;
    }

    if (den < 1 || den > maxDen)
        return false;

    int suma = 2 * cifri[0] + 4 * cifri[1] +
               8 * cifri[2] + 5 * cifri[3] +
               10 * cifri[4] + 9 * cifri[5] +
               7 * cifri[6] + 3 * cifri[7] +
               6 * cifri[8];

    int kontrolna = suma % 11;

    if (kontrolna == 10)
        kontrolna = 0;

    if (kontrolna != cifri[9])
        return false;

    return true;
}

int main() {
    string egn;
    cin >> egn;

    if (egn.length() != 10) {
        cout << "Invalid input data!";
    }
    else {
        cout << proveri(egn);
    }

    return 0;
}
