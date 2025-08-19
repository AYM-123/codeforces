#include <iostream>
#include <vector>

using namespace std;

void solve() {
    int n;
    cin >> n;

    // alternating signs
    // positive sum of subarrays
    // n = 2: -1, 2
    // n = 3: -1, 3, -1
    // n = 4: -1, 3, -1, 2
    // n = 5: -1, 3, -1, 3, -1

    vector<int> a;
    a.reserve(n);

    for (int i = 0; i + 2 < n; i += 2) {
        a.push_back(-1);
        a.push_back(3);
    }

    if (n % 2 == 0) {
        a.push_back(-1);
        a.push_back(2);
    } else {
        a.push_back(-1);
    }

    cout << a[0];
    for (int i = 1; i < n; i++) {
        cout << ' ' << a[i];
    }
    cout << endl;
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        solve();
    }
}
