
#include <iostream>
#include <cstring>
#include <cstdlib>
using namespace std;

// ZADACHA 1
void zadacha1() {
    char niz[20];
    cin >> niz;

    int duljina = strlen(niz);
    bool palindrom = true;

    for (int i = 0; i < duljina / 2; i++) {
        if (niz[i] != niz[duljina - 1 - i]) {
            palindrom = false;
        }
    }

    if (palindrom)
        cout << "DA";
    else
        cout << "NE";
}

// ZADACHA 2
void zadacha2() {
    int n;
    cin >> n;

    if (n < 2 || n > 100)
        return;

    char nizove[100][10];

    for (int i = 0; i < n; i++) {
        cin >> nizove[i];
    }

    bool namalqva = true;

    for (int i = 0; i < n - 1; i++) {
        if (strcmp(nizove[i], nizove[i + 1]) < 0) {
            namalqva = false;
        }
    }

    if (namalqva)
        cout << "DA";
    else
        cout << "NE";
}

// ZADACHA 3
void zadacha3() {
    int n;
    cin >> n;

    if (n < 1 || n > 20)
        return;

    char matrica[20][20][10];

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> matrica[i][j];
        }
    }

    bool simetrichna = true;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (strcmp(matrica[i][j], matrica[j][i]) != 0) {
                simetrichna = false;
            }
        }
    }

    if (simetrichna)
        cout << "DA";
    else
        cout << "NE";
}

// ZADACHA 4
void zadacha4() {
    int n;
    cin >> n;

    if (n <= 0)
        return;

    char chislo[1000];
    double suma = 0;

    for (int i = 0; i < n; i++) {
        cin >> chislo;
        suma += atof(chislo);
    }

    cout << suma / n;
}

// ZADACHA 5
void zadacha5() {
    int n;
    cin >> n;

    if (n <= 1 || n >= 20)
        return;

    char matrica[20][20][7];
    char duma[7];

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> matrica[i][j];
        }
    }

    cin >> duma;

    bool ima = false;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n - i; j++) {
            if (strcmp(matrica[i][j], duma) == 0) {
                ima = true;
            }
        }
    }

    if (ima)
        cout << "DA";
    else
        cout << "NE";
}

// ZADACHA 6
void zadacha6() {
    int n;
    cin >> n;

    if (n <= 1 || n >= 20)
        return;

    char matrica[20][20][7];

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> matrica[i][j];
        }
    }

    int i = n - 1;
    int j = 0;
    int p = 0;
    int q = 0;

    bool ednakvi = true;

    while (i >= 0 && j < n) {
        if (matrica[i][i][p] == '\0') {
            i--;
            p = 0;
            continue;
        }

        if (matrica[j][n - 1 - j][q] == '\0') {
            j++;
            q = 0;
            continue;
        }

        if (matrica[i][i][p] != matrica[j][n - 1 - j][q]) {
            ednakvi = false;
            break;
        }

        p++;
        q++;
    }

    while (i >= 0 && matrica[i][i][p] == '\0') {
        i--;
        p = 0;
    }

    while (j < n && matrica[j][n - 1 - j][q] == '\0') {
        j++;
        q = 0;
    }

    if (i >= 0 || j < n) {
        ednakvi = false;
    }

    if (ednakvi)
        cout << "DA";
    else
        cout << "NE";
}

// Main
int main() {
    int izbor;
    cin >> izbor;

    switch (izbor) {
        case 1:
            zadacha1();
            break;
        case 2:
            zadacha2();
            break;
        case 3:
            zadacha3();
            break;
        case 4:
            zadacha4();
            break;
        case 5:
            zadacha5();
            break;
        case 6:
            zadacha6();
            break;
        default:
            cout << "Greshen izbor";
    }

    return 0;
}
