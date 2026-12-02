#include <fstream>
using namespace std;
ifstream fin("secvk.in");
ofstream fout("secvk.out");
int a[100001];
int main() {
    int n, k;
    fin >> n >> k;
    long long s = 0, best;
    int poz = 1;
    for (int i = 1; i <= n; i++) {
        fin >> a[i];
        s += a[i];
        if (i > k) s -= a[i - k];
        if (i == k) best = s;
        else if (i > k && s > best) { best = s; poz = i - k + 1; }
    }
    for (int i = poz; i < poz + k; i++) fout << a[i] << ' ';
    return 0;
}