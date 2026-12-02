#include <iostream>
using namespace std;
int a[1001];
int main() {
    int n; cin >> n;
    for (int i = 1; i <= n; i++) cin >> a[i];
    int st = 1, dr = 1;
    for (int i = 1; i <= n; i++)
        for (int j = n; j > i + (dr - st); j--)   // doar secvente strict mai lungi
            if (a[j] == a[i]) { st = i; dr = j; break; }
    cout << st << ' ' << dr;
    return 0;
}