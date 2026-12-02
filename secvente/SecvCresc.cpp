#include <fstream>
using namespace std;
ifstream fin("secvcresc.in");
ofstream fout("secvcresc.out");
int main() {
    int n, x, prev = -1, start = 1, st = 1, dr = 1;
    fin >> n;
    for (int i = 1; i <= n; i++) {
        fin >> x;
        if (i > 1 && x <= prev) start = i;          // incepe o secventa noua
        if (i - start > dr - st) { st = start; dr = i; }
        prev = x;
    }
    fout << st << ' ' << dr;
    return 0;
}