#include <iostream>

using namespace std;

void solve() {
    int n, k;
    cin >> n >> k;

    string msg = "NO";

    int x;
    for (int i = 0; i < n; i++) {
        cin >> x;
        if (x == k)
            msg = "YES";
    }

    cout << msg << endl;
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        solve();
    }
}
