#include <iostream>
using namespace std;
int main() {
    int n, x, start = 0, st = 0, dr = -1;
    cin >> n;
    for (int i = 1; i <= n; i++) {
        cin >> x;
        if (x == 0) {
            if (start == 0) start = i;
            if (i - start > dr - st) { st = start; dr = i; }
        } else start = 0;
    }
    cout << st << ' ' << dr;
    return 0;
}