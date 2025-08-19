#include <iostream>

using namespace std;

// k % x = y implies k = y + mx
// k <= n iff y + mx <= n iff m <= (n - y) / x

void solve() {
    int x, y, n;
    cin >> x >> y >> n;
    int k = y + ((n - y) / x) * x;
    cout << k << endl;
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        solve();
    }
}
