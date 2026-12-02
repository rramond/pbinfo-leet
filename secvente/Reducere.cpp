#include <iostream>
using namespace std;
int a[1001], b[1001];
int main() {
    int T; cin >> T;
    while (T--) {
        int n, m;
        cin >> n; for (int i = 1; i <= n; i++) cin >> a[i];
        cin >> m; for (int i = 1; i <= m; i++) cin >> b[i];
        int i = 1, ok = 1;
        for (int j = 1; j <= m && ok; j++) {
            int s = 0;
            while (i <= n && s < b[j]) s += a[i++];
            if (s != b[j]) ok = 0;
        }
        if (i <= n) ok = 0;
        cout << ok << '\n';
    }
    return 0;
}