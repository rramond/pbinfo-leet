#include <fstream>
using namespace std;
ifstream fin("secvmax.in");
ofstream fout("secvmax.out");
int main() {
    int n, x, start = 0, sum = 0, st = 0, dr = -1, best = -1;
    fin >> n;
    for (int i = 1; i <= n; i++) {
        fin >> x;
        if (x % 2 == 0) {
            if (start == 0) { start = i; sum = 0; }
            sum += x;
            int L = i - start, Lb = dr - st;
            if (L > Lb || (L == Lb && sum > best)) { st = start; dr = i; best = sum; }
        } else start = 0;
    }
    fout << st << ' ' << dr;
    return 0;
}