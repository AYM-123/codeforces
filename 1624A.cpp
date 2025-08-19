#include <iostream>

using namespace std;

void solve() {
    int n;
    cin >> n;

    int mmin = 1000000000;
    int mmax = 0;

    int x;
    for (int i = 0; i < n; i++) {
        cin >> x;
        mmax = max(mmax, x);
        mmin = min(mmin, x);
    }

    cout << mmax - mmin << endl;
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        solve();
    }
}
