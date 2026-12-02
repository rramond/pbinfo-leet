#include <iostream>
using namespace std;
int main() {
    int n, x, prev = -1, start = 1, st = 1, dr = 1;
    cin >> n;
    for (int i = 1; i <= n; i++) {
        cin >> x;
        if (x != prev) start = i;
        if (i - start >= dr - st) { st = start; dr = i; }
        prev = x;
    }
    cout << st << ' ' << dr;
    return 0;
}