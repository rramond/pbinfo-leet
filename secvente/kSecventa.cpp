#include <iostream>
using namespace std;
int a[1001];
int main() {
    int n, k;
    cin >> n >> k;
    for (int i = 0; i < n; i++) cin >> a[i];
    int L = n / k;
    for (int i = 0; i < k; i++)
        for (int j = i + 1; j < k; j++) {
            int t = 0;
            while (t < L && a[i * L + t] == a[j * L + t]) t++;
            if (t == L) { cout << i + 1 << ' ' << j + 1; return 0; }
        }
    cout << "NU";
    return 0;
}