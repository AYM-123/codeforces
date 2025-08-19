#include <iostream>

using namespace std;

void solve() {
    int n;
    cin >> n;

    // n = 2^p * 3^q
    int p = 0;
    while (n % 2 == 0) {
        p++;
        n /= 2;
    }

    int q = 0;
    while (n % 3 == 0) {
        q++;
        n /= 3;
    }

    if (n != 1 || p > q) {
        cout << -1 << endl;
        return;
    }

    cout << 2 * q - p << endl;
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        solve();
    }
}
