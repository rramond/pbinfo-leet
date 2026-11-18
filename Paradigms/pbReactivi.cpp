//Într-un laborator de analize chimice se utilizează `N` reactivi. Se ştie că, pentru a evita accidentele sau deprecierea reactivilor, aceştia trebuie să fie stocaţi în condiţii de mediu speciale. Mai exact, pentru fiecare reactiv `x`, se precizează intervalul de temperatură `[minx, maxx]` în care trebuie să se încadreze temperatura de stocare a acestuia.
//Reactivii vor fi plasaţi în frigidere. Orice frigider are un dispozitiv cu ajutorul căruia putem stabili temperatura (constantă) care va fi in interiorul acelui frigider (exprimată într-un număr întreg de grade Celsius).

//Scrieţi un program care să determine numărul minim de frigidere necesare pentru stocarea reactivilor chimici.
// `1 ≤ N ≤ 8000`
// `-100 ≤ minx ≤ maxx ≤ 100` (numere întregi, reprezentând grade Celsius), pentru orice `x` de la `1` la `N`
// un frigider poate conţine un număr nelimitat de reactivi

#include <fstream>
#include <algorithm>
using namespace std;

ifstream fin("reactivi.in");
ofstream fout("reactivi.out");

struct Reactiv {
    int min, max;
};

bool cmp(Reactiv x, Reactiv y) {
    return x.max < y.max;
}

Reactiv r[8001];

int main() {
    int n;
    fin >> n;
    for (int i = 0; i < n; i++)
        fin >> r[i].min >> r[i].max;

    sort(r, r + n, cmp);

    int frigidere = 1;
    int temp = r[0].max;   

    for (int i = 1; i < n; i++) {
        if (r[i].min > temp) {     
            frigidere++;
            temp = r[i].max;
        }
    }

    fout << frigidere;
    return 0;
}

