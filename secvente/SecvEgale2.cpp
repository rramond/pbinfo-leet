#include <iostream>
using namespace std;
int main() {
    int n, x, prev = -1;
    long long L = 0, C = 0;
    cin >> n;
    for (int i = 1; i <= n; i++) {
        cin >> x;
        if (x == prev) L++; else L = 1;
        C += L;
        prev = x;
    }
    cout << C;
    return 0;
}