#include <fstream>
using namespace std;
ifstream fin("sumainsecv.in");
ofstream fout("sumainsecv.out");
int a[101];
int main() {
    int n, S;
    fin >> n >> S;
    for (int i = 1; i <= n; i++) fin >> a[i];
    for (int p = 1; p <= n; p++) {
        int s = 0;
        for (int u = p; u <= n && s < S; u++) {
            s += a[u];
            if (s == S) { fout << p << ' ' << u; return 0; }
        }
    }
    fout << "0 0";
    return 0;
}   