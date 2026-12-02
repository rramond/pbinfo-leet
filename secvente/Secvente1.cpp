#include <iostream>
using namespace std;
int main() {
    int n, k, x, c = 1, imp = 0;
    cin >> n >> k;
    for (int i = 1; i <= n; i++) {
        cin >> x;
        if (x % 2 == 1) {
            imp++;
            if (imp > k) { c++; imp = 1; }   // incepem o secventa noua cu acest impar
        }
    }
    cout << c;
    return 0;
}