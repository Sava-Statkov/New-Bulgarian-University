#include <iostream>
#include <cstring>
#include <cmath>
using namespace std;

// TASK 1
void iztrii(int a[], int &n, int poz) {
    if (poz < 1 || poz > n) return;

    for (int i = poz - 1; i < n - 1; i++) {
        a[i] = a[i + 1];
    }
    n--;
}

void dobaviVKrai(int a[], int &n, int chislo) {
    if (n >= 100) return;
    a[n] = chislo;
    n++;
}

void dobaviNaPozicia(int a[], int &n, int poz, int chislo) {
    if (n >= 100 || poz < 1 || poz > n + 1) return;

    for (int i = n; i >= poz; i--) {
        a[i] = a[i - 1];
    }
    a[poz - 1] = chislo;
    n++;
}

void smeniStoinost(int a[], int n, int poz, int novo) {
    if (poz < 1 || poz > n) return;
    a[poz - 1] = novo;
}

void zadacha1() {
    int a[100], n;
    cin >> n;

    if (n < 1 || n > 99) return;

    for (int i = 0; i < n; i++) cin >> a[i];

    int izbor;
    cin >> izbor;

    if (izbor == 1) {
        int poz;
        cin >> poz;
        iztrii(a, n, poz);
    }
    else if (izbor == 2) {
        int chislo;
        cin >> chislo;
        dobaviVKrai(a, n, chislo);
    }
    else if (izbor == 3) {
        int poz, chislo;
        cin >> poz >> chislo;
        dobaviNaPozicia(a, n, poz, chislo);
    }
    else if (izbor == 4) {
        int poz, novo;
        cin >> poz >> novo;
        smeniStoinost(a, n, poz, novo);
    }

    for (int i = 0; i < n; i++) cout << a[i] << " ";
}

// TASK 2
int nameriStudent(int a[], int n, int nomer) {
    for (int i = 0; i < n; i++) {
        if (a[i] == nomer) return i;
    }
    return -1;
}

void zadacha2() {
    int nomera[100], n;
    cin >> n;

    if (n < 0 || n > 100) return;

    for (int i = 0; i < n; i++) cin >> nomera[i];

    int izbor;
    while (cin >> izbor && izbor != 0) {
        if (izbor == 1) {
            int nomer;
            cin >> nomer;
            dobaviVKrai(nomera, n, nomer);
        }
        else if (izbor == 2) {
            int nomer;
            cin >> nomer;
            int poz = nameriStudent(nomera, n, nomer);
            if (poz != -1) iztrii(nomera, n, poz + 1);
        }
        else if (izbor == 3) {
            int star, nov;
            cin >> star >> nov;
            int poz = nameriStudent(nomera, n, star);
            if (poz != -1) smeniStoinost(nomera, n, poz + 1, nov);
        }
        else if (izbor == 4) {
            int nomer;
            cin >> nomer;
            int poz = nameriStudent(nomera, n, nomer);
            cout << poz + 1 << endl;
        }
    }

    for (int i = 0; i < n; i++) cout << nomera[i] << " ";
}

// TASK 3
int poziciaNaVagon(char vlak[], int nomer) {
    int broi = 0;

    for (int i = 0; vlak[i] != '\0'; i++) {
        if (vlak[i] != 'L' && vlak[i] != 'B' && vlak[i] != 'R') {
            broi++;
            if (broi == nomer) return i;
        }
    }
    return -1;
}

void zadacha3() {
    char vlak[] = "LBOPKRKSKPMRKKPR";
    int n, m;
    cin >> n >> m;

    if (n < 1 || m <= n) {
        cout << "Invalid input data!";
        return;
    }

    int nachalo = poziciaNaVagon(vlak, n);
    int krai = poziciaNaVagon(vlak, m);

    if (nachalo == -1 || krai == -1) {
        cout << "Invalid input data!";
        return;
    }

    for (int i = nachalo; i <= krai; i++) cout << vlak[i];
}

// TASK 4
void pulniZigZag(int **a, int red, int kol) {
    for (int i = 0; i < red; i++) {
        if (i % 2 == 0) {
            for (int j = 0; j < kol; j++) cin >> a[i][j];
        }
        else {
            for (int j = kol - 1; j >= 0; j--) cin >> a[i][j];
        }
    }
}

void zadacha4() {
    int red, kol;
    cin >> red >> kol;

    if (red < 1 || kol < 1 || red > 100 || kol > 100) return;

    int **a = new int*[red];
    for (int i = 0; i < red; i++) a[i] = new int[kol];

    pulniZigZag(a, red, kol);

    for (int i = 0; i < red; i++) {
        for (int j = 0; j < kol; j++) cout << a[i][j] << " ";
        cout << endl;
    }

    for (int i = 0; i < red; i++) delete[] a[i];
    delete[] a;
}

// TASK 5
void mahniCifri(char niz[]) {
    int j = 0;

    for (int i = 0; niz[i] != '\0'; i++) {
        if (niz[i] < '0' || niz[i] > '9') {
            niz[j] = niz[i];
            j++;
        }
    }
    niz[j] = '\0';
}

void zadacha5() {
    char niz[1000];
    cin.getline(niz, 1000);
    mahniCifri(niz);
    cout << niz;
}

// TASK 6
char* zameniPodniz(char niz[], char star[], char nov[]) {
    int duljinaNiz = strlen(niz);
    int duljinaStar = strlen(star);
    int duljinaNov = strlen(nov);

    if (duljinaStar == 0) {
        char* kopie = new char[duljinaNiz + 1];
        strcpy(kopie, niz);
        return kopie;
    }

    int broi = 0;
    for (int i = 0; i < duljinaNiz; ) {
        int j = 0;
        while (j < duljinaStar && niz[i + j] == star[j]) j++;

        if (j == duljinaStar) {
            broi++;
            i += duljinaStar;
        }
        else i++;
    }

    int novaDuljina = duljinaNiz + broi * (duljinaNov - duljinaStar);
    char* rez = new char[novaDuljina + 1];
    int i = 0, k = 0;

    while (i < duljinaNiz) {
        int j = 0;
        while (j < duljinaStar && niz[i + j] == star[j]) j++;

        if (j == duljinaStar) {
            for (int p = 0; p < duljinaNov; p++) {
                rez[k] = nov[p];
                k++;
            }
            i += duljinaStar;
        }
        else {
            rez[k] = niz[i];
            k++;
            i++;
        }
    }

    rez[k] = '\0';
    return rez;
}

void zadacha6() {
    char niz[1000], star[100], nov[100];
    cin.getline(niz, 1000);
    cin.getline(star, 100);
    cin.getline(nov, 100);

    char* rez = zameniPodniz(niz, star, nov);
    cout << rez;
    delete[] rez;
}

// TASK 7
int broiEdnakvi(char niz1[], char niz2[]) {
    int broi = 0;

    for (int i = 0; niz1[i] != '\0' && niz2[i] != '\0'; i++) {
        if (niz1[i] == niz2[i]) broi++;
    }
    return broi;
}

void zadacha7() {
    char niz1[1000], niz2[1000];
    cin.getline(niz1, 1000);
    cin.getline(niz2, 1000);
    cout << broiEdnakvi(niz1, niz2);
}

// TASK 8
int broiRazlichni(char niz1[], char niz2[]) {
    int broi = 0;
    int i = 0;

    while (niz1[i] != '\0' && niz2[i] != '\0') {
        if (niz1[i] != niz2[i]) broi++;
        i++;
    }

    while (niz1[i] != '\0') {
        broi++;
        i++;
    }

    while (niz2[i] != '\0') {
        broi++;
        i++;
    }

    return broi;
}

void zadacha8() {
    char niz1[1000], niz2[1000];
    cin.getline(niz1, 1000);
    cin.getline(niz2, 1000);
    cout << broiRazlichni(niz1, niz2);
}

// TASK 9
void razdeli(double tegla[], int n) {
    double obshto = 0;
    for (int i = 0; i < n; i++) obshto += tegla[i];

    double naiMalko = obshto;
    long long naiDoburMask = 0;
    long long broiVarianti = 1LL << n;

    for (long long mask = 0; mask < broiVarianti; mask++) {
        double suma1 = 0;

        for (int i = 0; i < n; i++) {
            if (mask & (1LL << i)) suma1 += tegla[i];
        }

        double razlika = fabs(obshto - 2 * suma1);
        if (razlika < naiMalko) {
            naiMalko = razlika;
            naiDoburMask = mask;
        }
    }

    double suma1 = 0, suma2 = 0;

    cout << "Grupa 1: ";
    for (int i = 0; i < n; i++) {
        if (naiDoburMask & (1LL << i)) {
            cout << tegla[i] << " ";
            suma1 += tegla[i];
        }
    }

    cout << endl << "Grupa 2: ";
    for (int i = 0; i < n; i++) {
        if (!(naiDoburMask & (1LL << i))) {
            cout << tegla[i] << " ";
            suma2 += tegla[i];
        }
    }

    cout << endl << "Suma 1: " << suma1;
    cout << endl << "Suma 2: " << suma2;
}

void zadacha9() {
    int n;
    cin >> n;

    if (n < 2 || n > 20) return;

    double tegla[20];
    for (int i = 0; i < n; i++) cin >> tegla[i];

    razdeli(tegla, n);
}

// TASK 10
void pulniA(double a[20][20], int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> a[i][j];
            while (a[i][j] < 3.33 || a[i][j] > 333.33) cin >> a[i][j];
        }
    }
}

void nameriElementi(double a[20][20], int n) {
    double maxProiz = 1;

    for (int j = 0; j < n; j++) {
        double proiz = 1;
        for (int i = 0; i < n; i++) proiz *= a[i][j];
        if (j == 0 || proiz > maxProiz) maxProiz = proiz;
    }

    bool ima = false;
    for (int i = 1; i < n; i += 2) {
        for (int j = 0; j < n; j++) {
            if (fabs(a[i][j] - maxProiz) < 0.000001) {
                cout << a[i][j] << " ";
                ima = true;
            }
        }
    }

    if (!ima) cout << "Nqma takiva elementi";
}

void razlikaNaMatrici(double a[20][20], double b[20][20], double c[20][20], int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) c[i][j] = a[i][j] - b[i][j];
    }
}

void podVtorichenDiagonal(double a[20][20], int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i + j > n - 1) a[i][j] = 0;
        }
    }
}

void edinichnaMatrica(double a[20][20], int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i == j) a[i][j] = 1;
            else a[i][j] = 0;
        }
    }
}

void umnojiMatrici(double a[20][20], double b[20][20], double c[20][20], int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            c[i][j] = 0;
            for (int k = 0; k < n; k++) c[i][j] += a[i][k] * b[k][j];
        }
    }
}

void pechataiMatrica(double a[20][20], int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) cout << a[i][j] << " ";
        cout << endl;
    }
}

void zadacha10() {
    int n;
    cin >> n;

    if (n < 1 || n > 20) return;

    double a[20][20], b[20][20], c[20][20];
    double d[20][20], edin[20][20], rezultat[20][20];

    pulniA(a, n);

    cout << "Matrica A:" << endl;
    pechataiMatrica(a, n);

    cout << "Elementi na cheten red, ravni na max proizvedenie po koloni:" << endl;
    nameriElementi(a, n);
    cout << endl;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) cin >> b[i][j];
    }

    razlikaNaMatrici(a, b, c, n);
    cout << "Razlika na matricite:" << endl;
    pechataiMatrica(c, n);

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) d[i][j] = a[i][j];
    }
    podVtorichenDiagonal(d, n);
    cout << "Matrica sled zamqna pod vtorichniq diagonal:" << endl;
    pechataiMatrica(d, n);

    edinichnaMatrica(edin, n);
    cout << "Edinichna matrica:" << endl;
    pechataiMatrica(edin, n);

    umnojiMatrici(a, edin, rezultat, n);
    cout << "A po edinichnata matrica:" << endl;
    pechataiMatrica(rezultat, n);
}

int main() {
    int izbor;
    cin >> izbor;
    cin.ignore(10000, '\n');

    switch (izbor) {
        case 1: zadacha1(); break;
        case 2: zadacha2(); break;
        case 3: zadacha3(); break;
        case 4: zadacha4(); break;
        case 5: zadacha5(); break;
        case 6: zadacha6(); break;
        case 7: zadacha7(); break;
        case 8: zadacha8(); break;
        case 9: zadacha9(); break;
        case 10: zadacha10(); break;
        default: cout << "Greshen izbor";
    }

    return 0;
}
