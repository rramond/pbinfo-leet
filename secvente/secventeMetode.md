# Metode pentru probleme cu secvențe

## Metoda 1: parcurgerea cu indicele de start

Când se cere **cea mai lungă secvență cu o proprietate**, parcurgem vectorul o singură dată și ținem minte unde a început secvența curentă (`start`). Complexitate: **O(n)**, fără să memorăm vectorul.

La fiecare element `a[i]` ne întrebăm un singur lucru: *continuă secvența curentă sau o rupe?*

1. Dacă `a[i]` continuă secvența, nu facem nimic cu `start`.
2. Dacă o rupe, începe o secvență nouă: `start = i` (sau `start = 0`, „nicio secvență”, când elementul nu are proprietatea).
3. Comparăm lungimea curentă `i - start` cu cea mai bună de până acum și, dacă e mai mare, salvăm `st = start`, `dr = i`.

```cpp
int start = 1, st = 1, dr = 1, prev = -1;
for (int i = 1; i <= n; i++) {
    cin >> x;
    if (i > 1 && !continua(prev, x)) start = i; // secventa se rupe
    if (i - start > dr - st) { st = start; dr = i; }
    prev = x;
}
```

Ce se schimbă de la o problemă la alta este doar **condiția de continuare**:

| Problemă   | Secvența continuă dacă…                                              |
| ---------- | -------------------------------------------------------------------- |
| SecvZero   | `x == 0`                                                             |
| SecvEgale  | `x == prev`                                                          |
| SecvCresc  | `x > prev` (strict crescător)                                        |
| SecvMax    | `x` este par                                                         |
| secventa11 | `x` are în binar doar cifre de 1, adică `x > 0 && (x & (x+1)) == 0` |

**Variantă: numărarea secvențelor maximale** (problema *secvente*). Nu ne interesează lungimea, ci de câte ori se rupe secvența. Fiecare rupere (`x < prev` pentru „crescător”) începe o secvență nouă, deci răspunsul este `1 + numărul de rupturi`.

**Truc pentru secventa11.** Numerele scrise în binar doar cu cifre de 1 sunt 1, 3, 7, 15, …, adică 2^p − 1. Adunând 1 se obține o putere a lui 2, care nu are niciun bit comun cu `x`, deci `x & (x+1) == 0`.

### Departajarea: stânga, dreapta, criterii secundare

Când mai multe secvențe au aceeași lungime maximă, enunțul spune pe care o vrea. Totul se decide prin semnul comparației.

| Cerință                                          | Comparația                                     | De ce                                                        |
| ------------------------------------------------ | ---------------------------------------------- | ------------------------------------------------------------ |
| cea mai din stânga (SecvZero, SecvCresc, SecvK)  | `>`                                            | o secvență egală găsită mai târziu nu o înlocuiește pe prima |
| cea mai din dreapta (SecvEgale)                  | `>=`                                           | o secvență egală găsită mai târziu o înlocuiește             |
| la egalitate, suma maximă (SecvMax)              | `L > Lbest \|\| (L == Lbest && suma > sumaBest)` | criteriul al doilea contează doar la lungimi egale           |

La SecvMax, suma secvenței curente se ține într-o variabilă care se resetează odată cu `start` și se salvează împreună cu `st` și `dr`.

> **Atenție la inițializare:** dacă secvența poate să nu existe la început (de exemplu primul element e impar la SecvMax), pornește cu `st = 0, dr = -1`, adică o lungime „minus unu”. Astfel prima secvență găsită, chiar de lungime 1, este mai bună.

## Metoda 2: numărarea secvențelor

Când se cere **câte secvențe au o proprietate**, nu le generăm (pot fi miliarde). Le numărăm după poziția unde se termină: la fiecare `i` adunăm câte secvențe bune se termină exact în `i`.

**SecvEgale2:** câte secvențe au toate elementele egale? Dacă în `i` se termină un grup de `L` elemente egale, atunci exact `L` secvențe bune se termină în `i`: cele care încep în oricare din cele `L` poziții.

```cpp
if (x == prev) L++; else L = 1;
C += L;
```

Un grup întreg de lungime `L` contribuie cu 1 + 2 + … + L = L(L+1)/2 secvențe. Exemplu: `4 3 3 3 5` → 1 + 3·4/2 + 1 = 8.

**NrSecvente:** câte secvențe de lungime exact `k` au toate valorile ≤ `t`? Ținem `L` = lungimea grupului curent de valori ≤ `t`. Secvența de lungime `k` care se termină în `i` este bună dacă `L ≥ k`.

```cpp
if (x <= t) L++; else L = 0;
if (L >= k) C++;
```

Rezultatul poate depăși `int` (pentru n = 100.000 sunt până la 5·10⁹ secvențe), deci contorul este `long long`.

## Metoda 3: fereastra glisantă

Când toate secvențele cerute au **aceeași lungime k**, nu recalculăm suma fiecăreia de la zero (ar fi O(n·k)). Mutăm o „fereastră” de `k` elemente cu câte o poziție: intră `a[i]`, iese `a[i-k]`. Complexitate: **O(n)**.

**SecvK:** secvența de lungime `k` cu suma maximă.

```cpp
for (int i = 1; i <= n; i++) {
    s += a[i];                    // intră elementul nou
    if (i > k) s -= a[i - k];     // iese elementul care nu mai e în fereastră
    if (i == k) best = s;
    else if (i > k && s > best) { best = s; poz = i - k + 1; }
}
```

Exemplu pentru `5 6 1 2 6 6 4 3`, k = 3: sumele ferestrelor sunt 12, 9, 9, 14, 16, 13. Maximul 16 este la poziția 5, adică secvența `6 6 4`.

Aceeași idee rezolvă orice proprietate care se poate actualiza când intră un element și iese altul: câte numere pare are fereastra, câte elemente mai mici decât `t` etc.

## Metoda 4: doi indici și compararea secvențelor

Când **n ≤ 1000**, putem încerca toate capetele `(st, dr)` sau toate perechile de poziții, în **O(n²)**. Aici vectorul trebuie memorat.

**Toate secvențele care încep în p** (SumaInSecv: prima secvență cu suma `S`). Fixăm `p`, apoi extindem `u` la dreapta adunând elemente. Pentru că elementele sunt nenule, ne oprim imediat ce suma depășește `S`.

```cpp
for (int p = 1; p <= n; p++) {
    int s = 0;
    for (int u = p; u <= n && s < S; u++) {
        s += a[u];
        if (s == S) { /* am găsit [p, u] */ }
    }
}
```

**Capete cu aceeași valoare** (SecvEgale1). Pentru fiecare `i`, căutăm de la dreapta spre stânga ultimul `j` cu `a[j] == a[i]`. Ne oprim când `[i, j]` nu mai poate fi mai lungă decât cea mai bună găsită.

**Compararea a două secvențe de aceeași lungime** apare în Secventa1, Secventa2, kSecventa și kSecventa1. Secvențele care încep în `i` și `j` sunt identice dacă `a[i+t] == a[j+t]` pentru orice `t` de la 0 la L−1:

```cpp
int t = 0;
while (t < L && a[i + t] == a[j + t]) t++;
if (t == L) { /* identice */ }
```

| Problemă   | Ce comparăm                                                       |
| ---------- | ----------------------------------------------------------------- |
| Secventa1  | `y` cu fiecare secvență din `x` care începe în `p`; afișăm primul `p` |
| Secventa2  | la fel, dar numărăm aparițiile (se pot suprapune)                 |
| kSecventa  | cele `k` bucăți de lungime `n/k`: bucata `i` începe la `i·(n/k)`  |
| kSecventa1 | orice două secvențe de lungime `k`, în ordinea `i`, apoi `j`      |

Pentru „perechea minimă” parcurgem `i` crescător și `j` de la `i+1` crescător și ne oprim la prima potrivire.

## Metoda 5: greedy și capete determinate

**Greedy** înseamnă că facem mereu alegerea care pare cea mai bună acum și nu revenim asupra ei. La secvențe, regula este de obicei: *lungește secvența curentă cât timp se poate; când nu mai merge, începe una nouă.*

**Secvente1:** numărul minim de secvențe, fiecare cu cel mult `k` elemente impare. Numărăm imparii din secvența curentă. Când al (k+1)-lea impar ar strica secvența, el începe o secvență nouă.

```cpp
if (x % 2 == 1) {
    imp++;
    if (imp > k) { c++; imp = 1; }
}
```

E corect pentru că o secvență mai lungă nu poate strica nimic: lasă mai puține elemente pentru restul împărțirii.

**Reducere:** se poate împărți `A` în secvențe cu sumele din `B`, în ordine? Elementele sunt pozitive, deci pentru fiecare `b[j]` există cel mult o variantă: adunăm elemente din `A` până când suma ajunge la `b[j]`. Dacă o depășește, sau la final rămân elemente din `A` nefolosite, răspunsul e 0.

**Capete determinate** (SumSec1: suma dintre primul și ultimul element impar). Găsim capetele într-o singură parcurgere: `p` se setează doar prima dată, `u` la fiecare impar. Apoi adunăm de la `p` la `u`.

```cpp
if (a[i] % 2 == 1) { if (p == 0) p = i; u = i; }
```
