#include <iostream>
using namespace std;
int main() {
    ios::sync_with_stdio(false); cin.tie(0);
    int n, x, L = 0, Lmax = 0;
    cin >> n;
    for (int i = 1; i <= n; i++) {
        cin >> x;
        if (x > 0 && (x & (x + 1)) == 0) L++;
        else L = 0;
        if (L > Lmax) Lmax = L;
    }
    cout << Lmax;
    return 0;
}