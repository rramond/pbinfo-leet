#include <iostream>
using namespace std;
int main() {
    int n, t, k, x, L = 0;
    long long C = 0;
    cin >> n >> t >> k;
    for (int i = 1; i <= n; i++) {
        cin >> x;
        if (x <= t) L++; else L = 0;
        if (L >= k) C++;
    }
    cout << C;
    return 0;
}