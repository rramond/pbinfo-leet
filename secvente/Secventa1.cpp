#include <iostream>
using namespace std;
int x[1001], y[1001];
int main() {
    int n, m;
    cin >> n; for (int i = 1; i <= n; i++) cin >> x[i];
    cin >> m; for (int i = 1; i <= m; i++) cin >> y[i];
    for (int p = 1; p + m - 1 <= n; p++) {
        int t = 1;
        while (t <= m && x[p + t - 1] == y[t]) t++;
        if (t > m) { cout << p; return 0; }
    }
    cout << "NU";
    return 0;
}