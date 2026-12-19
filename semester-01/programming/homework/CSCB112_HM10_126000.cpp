#include <iostream>
#include <cstring>
#include <limits>
using namespace std;

// ZADACHA 1
int maxRed(int red[], int n) {
    int max = red[0];
    for (int i = 1; i < n; i++) {
        if (red[i] > max)
            max = red[i];
    }
    return max;
}

int minRed(int red[], int n) {
    int min = red[0];
    for (int i = 1; i < n; i++) {
        if (red[i] < min)
            min = red[i];
    }
    return min;
}

int nameriRed(int red[], int n, int (*predikat)(int[], int)) {
    return predikat(red, n);
}

void zadacha1() {
    int r, c;
    cin >> r >> c;

    if (r < 1 || r > 100 || c < 1 || c > 100)
        return;

    int matrica[100][100];

    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++)
            cin >> matrica[i][j];
    }

    for (int i = 0; i < r; i++) {
        if ((i + 1) % 2 == 0)
            cout << nameriRed(matrica[i], c, maxRed) << endl;
        else
            cout << nameriRed(matrica[i], c, minRed) << endl;
    }
}

// ZADACHA 2
double formula(double a, double b, double c) {
    return 1 * a + 2 * b + 3 * c;
}

void zameniPolozhitelni(double a[], int n, double x, double y, double z,
                        double (*funk)(double, double, double)) {
    for (int i = 0; i < n; i++) {
        if (a[i] > 0)
            a[i] = funk(x, y, z);
    }
}

void zadacha2() {
    int n;
    cin >> n;

    if (n < 1 || n > 1000)
        return;

    double a[1000];
    for (int i = 0; i < n; i++)
        cin >> a[i];

    double x, y, z;
    cin >> x >> y >> z;

    zameniPolozhitelni(a, n, x, y, z, formula);

    for (int i = 0; i < n; i++) {
        if (i > 0)
            cout << " ";
        cout << a[i];
    }
}

// ZADACHA 3
bool vuzhod(int a, int b) {
    return a < b;
}

bool nizhod(int a, int b) {
    return a > b;
}

void sortirai(int a[], int n, bool (*predikat)(int, int)) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (predikat(a[j + 1], a[j])) {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}

void zadacha3() {
    int n;
    cin >> n;

    if (n < 1 || n > 1000)
        return;

    int a[1000];
    for (int i = 0; i < n; i++)
        cin >> a[i];

    int izbor;
    cin >> izbor;

    if (izbor == 1)
        sortirai(a, n, vuzhod);
    else if (izbor == 2)
        sortirai(a, n, nizhod);

    for (int i = 0; i < n; i++) {
        if (i > 0)
            cout << " ";
        cout << a[i];
    }
}

// ZADACHA 4
void kopirai(const char* iztochnik, char* kopie) {
    if (*iztochnik == '\0') {
        *kopie = '\0';
        return;
    }

    *kopie = *iztochnik;
    kopirai(iztochnik + 1, kopie + 1);
}

void zadacha4() {
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    char niz[1000];
    char kopie[1000];

    cin.getline(niz, 1000);
    kopirai(niz, kopie);

    cout << kopie;
}

// ZADACHA 5
int sravniNizove(const char* a, const char* b) {
    if (*a == '\0' && *b == '\0')
        return 0;
    if (*a == '\0')
        return -1;
    if (*b == '\0')
        return 1;

    if (*a < *b)
        return -1;
    if (*a > *b)
        return 1;

    return sravniNizove(a + 1, b + 1);
}

void zadacha5() {
    char a[1000], b[1000];
    cin >> a >> b;
    cout << sravniNizove(a, b);
}

// ZADACHA 6
unsigned long long preobrazuvai(const char* niz, unsigned long long chislo) {
    if (*niz == '\0')
        return chislo;

    return preobrazuvai(niz + 1, chislo * 10 + (*niz - '0'));
}

void zadacha6() {
    char niz[1000];
    cin >> niz;

    for (int i = 0; niz[i] != '\0'; i++) {
        if (niz[i] < '0' || niz[i] > '9')
            return;
    }

    cout << preobrazuvai(niz, 0);
}

// ZADACHA 7
void zameniSimvol(char* s, char x, char y) {
    if (*s == '\0')
        return;

    if (*s == x)
        *s = y;

    zameniSimvol(s + 1, x, y);
}

void zadacha7() {
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    char s[1000];
    char x, y;

    cin.getline(s, 1000);
    cin >> x >> y;

    zameniSimvol(s, x, y);
    cout << s;
}

// ZADACHA 8
// Priemam, che edna oblast e svurzana grupa ot sashtite chisla.
void oblast(int a[20][20], bool poseteni[20][20], int m, int n,
            int r, int c, int stoinost, long long& suma) {
    if (r < 0 || r >= m || c < 0 || c >= n)
        return;
    if (poseteni[r][c] || a[r][c] != stoinost)
        return;

    poseteni[r][c] = true;
    suma += a[r][c];

    for (int dr = -1; dr <= 1; dr++) {
        for (int dc = -1; dc <= 1; dc++) {
            if (dr != 0 || dc != 0)
                oblast(a, poseteni, m, n, r + dr, c + dc, stoinost, suma);
        }
    }
}

void zadacha8() {
    int m, n;
    cin >> m >> n;

    if (m < 1 || m > 20 || n < 1 || n > 20)
        return;

    int a[20][20];
    bool poseteni[20][20] = {};

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++)
            cin >> a[i][j];
    }

    long long s;
    cin >> s;

    bool ima = false;

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (!poseteni[i][j]) {
                long long suma = 0;
                oblast(a, poseteni, m, n, i, j, a[i][j], suma);
                if (suma == s)
                    ima = true;
            }
        }
    }

    cout << (ima ? 1 : 0);
}

// ZADACHA 9
bool nameriTekst(char tabla[20][20], int m, int n, const char* tekst,
                 int poz, int r, int c) {
    if (r < 0 || r >= m || c < 0 || c >= n)
        return false;
    if (tabla[r][c] != tekst[poz])
        return false;
    if (tekst[poz + 1] == '\0')
        return true;

    int dr[8] = {-2, -2, -1, -1, 1, 1, 2, 2};
    int dc[8] = {-1, 1, -2, 2, -2, 2, -1, 1};

    for (int i = 0; i < 8; i++) {
        if (nameriTekst(tabla, m, n, tekst, poz + 1, r + dr[i], c + dc[i]))
            return true;
    }

    return false;
}

void zadacha9() {
    int m, n;
    cin >> m >> n;

    if (m < 1 || m > 20 || n < 1 || n > 20)
        return;

    char tabla[20][20];
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++)
            cin >> tabla[i][j];
    }

    char tekst[1000];
    int r, c;
    cin >> tekst >> r >> c;

    r--;
    c--;

    cout << (nameriTekst(tabla, m, n, tekst, 0, r, c) ? 1 : 0);
}

// ZADACHI 10, 11 i 12
void iztriiNaPoziciya(char* poz, int dul) {
    int i = 0;
    while (poz[i + dul] != '\0') {
        poz[i] = poz[i + dul];
        i++;
    }
    poz[i] = '\0';
}

char* deleteFirst(char* pch, const char* findWhat) {
    if (findWhat[0] == '\0')
        return pch;

    char* poz = strstr(pch, findWhat);
    if (poz != NULL)
        iztriiNaPoziciya(poz, strlen(findWhat));

    return pch;
}

char* deleteLast(char* pch, const char* findWhat) {
    if (findWhat[0] == '\0')
        return pch;

    char* tek = strstr(pch, findWhat);
    char* posledna = NULL;

    while (tek != NULL) {
        posledna = tek;
        tek = strstr(tek + 1, findWhat);
    }

    if (posledna != NULL)
        iztriiNaPoziciya(posledna, strlen(findWhat));

    return pch;
}

char* deleteAll(char* pch, const char* findWhat) {
    if (findWhat[0] == '\0')
        return pch;

    char* poz = strstr(pch, findWhat);
    while (poz != NULL) {
        iztriiNaPoziciya(poz, strlen(findWhat));
        poz = strstr(poz, findWhat);
    }

    return pch;
}

void zadacha10() {
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    char s[1000], duma[1000];
    cin.getline(s, 1000);
    cin.getline(duma, 1000);
    cout << deleteFirst(s, duma);
}

void zadacha11() {
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    char s[1000], duma[1000];
    cin.getline(s, 1000);
    cin.getline(duma, 1000);
    cout << deleteLast(s, duma);
}

void zadacha12() {
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    char s[1000], duma[1000];
    cin.getline(s, 1000);
    cin.getline(duma, 1000);
    cout << deleteAll(s, duma);
}

// ZADACHA 13 - obsht prefiks
char* common(char* s1, char* s2) {
    int i = 0;
    while (s1[i] != '\0' && s2[i] != '\0' && s1[i] == s2[i])
        i++;

    char* obsht = new char[i + 1];
    for (int j = 0; j < i; j++)
        obsht[j] = s1[j];
    obsht[i] = '\0';

    return obsht;
}

void zadacha13() {
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    char s1[1000], s2[1000];
    cin.getline(s1, 1000);
    cin.getline(s2, 1000);

    char* obsht = common(s1, s2);
    cout << obsht;
    delete[] obsht;
}

// ZADACHA 14 - broi obshti simvoli, kato se otchitat povtoreniyata
int countChar(char* s1, char* s2) {
    int broi1[256] = {};
    int broi2[256] = {};

    for (int i = 0; s1[i] != '\0'; i++)
        broi1[(unsigned char)s1[i]]++;

    for (int i = 0; s2[i] != '\0'; i++)
        broi2[(unsigned char)s2[i]]++;

    int obshto = 0;
    for (int i = 0; i < 256; i++) {
        if (broi1[i] < broi2[i])
            obshto += broi1[i];
        else
            obshto += broi2[i];
    }

    return obshto;
}

void zadacha14() {
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    char s1[1000], s2[1000];
    cin.getline(s1, 1000);
    cin.getline(s2, 1000);
    cout << countChar(s1, s2);
}

// ZADACHA 15
void zadacha15() {
    int n;
    cin >> n;

    if (n < 1 || n > 20)
        return;

    int a[20], dp[20];
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        dp[i] = 1;
    }

    int max = 1;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < i; j++) {
            if (a[j] <= a[i] && dp[j] + 1 > dp[i])
                dp[i] = dp[j] + 1;
        }
        if (dp[i] > max)
            max = dp[i];
    }

    cout << max;
}

// ZADACHA 16 - brute force za do 20 grada
void zadacha16() {
    int n;
    cin >> n;

    if (n < 1 || n > 20)
        return;

    int put[20][20];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++)
            cin >> put[i][j];
    }

    int maxBroi = 0;
    int naiDobro = 0;

    for (int mask = 0; mask < (1 << n); mask++) {
        bool stava = true;
        int broi = 0;

        for (int i = 0; i < n; i++) {
            if (mask & (1 << i)) {
                broi++;
                for (int j = i + 1; j < n; j++) {
                    if ((mask & (1 << j)) && (put[i][j] == 1 || put[j][i] == 1))
                        stava = false;
                }
            }
        }

        if (stava && broi > maxBroi) {
            maxBroi = broi;
            naiDobro = mask;
        }
    }

    cout << maxBroi << endl;
    for (int i = 0; i < n; i++) {
        if (naiDobro & (1 << i))
            cout << i + 1 << " ";
    }
}

int main() {
    int izbor;
    cin >> izbor;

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
        case 11: zadacha11(); break;
        case 12: zadacha12(); break;
        case 13: zadacha13(); break;
        case 14: zadacha14(); break;
        case 15: zadacha15(); break;
        case 16: zadacha16(); break;
        default: cout << "Greshen izbor";
    }

    return 0;
}
