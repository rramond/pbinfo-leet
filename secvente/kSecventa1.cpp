#include <iostream>
using namespace std;
int a[1001];
int main() {
    int n, k;
    cin >> n >> k;
    for (int i = 1; i <= n; i++) cin >> a[i];
    for (int i = 1; i + k - 1 <= n; i++)
        for (int j = i + 1; j + k - 1 <= n; j++) {
            int t = 0;
            while (t < k && a[i + t] == a[j + t]) t++;
            if (t == k) { cout << i << ' ' << j; return 0; }
        }
    cout << "NU";
    return 0;
}