#include <fstream>
using namespace std;
ifstream fin("secvente.in");
ofstream fout("secvente.out");
int main() {
    int n, x, prev, c = 1;
    fin >> n >> prev;
    for (int i = 2; i <= n; i++) {
        fin >> x;
        if (x < prev) c++;      // se rupe secventa crescatoare
        prev = x;
    }
    fout << c;
    return 0;
}