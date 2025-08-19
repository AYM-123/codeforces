#include <iostream>
#include <vector>

using namespace std;

void solve() {
    int n;
    cin >> n;

    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    int misplaced_evens = 0;
    int misplaced_odds = 0;
    for (int i = 0; i < n; i++) {
        if (i % 2 != a[i] % 2) {
            if (a[i] % 2 == 0)
                misplaced_evens++;
            else
                misplaced_odds++;
        }
    }

    if (misplaced_evens != misplaced_odds) {
        cout << -1 << endl;
        return;
    }

    cout << misplaced_evens << endl;
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        solve();
    }
}
