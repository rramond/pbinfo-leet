#include <iostream>
using namespace std;
int a[1001];
int main() {
    int n, p = 0, u = 0;
    cin >> n;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        if (a[i] % 2 == 1) { if (!p) p = i; u = i; }
    }
    long long S = 0;
    for (int i = p; i <= u; i++) S += a[i];
    cout << S;
    return 0;
}