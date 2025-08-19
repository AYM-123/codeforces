#include <iostream>
#include <numeric>
#include <vector>

using namespace std;

void solve() {
    int n;
    cin >> n;

    vector<int> b(n);
    for (int i = 0; i < n; i++)
        cin >> b[i];

    int x = 1;
    for (int i = 0; i + 1 < n; i++) {
        x = lcm(x, b[i] / gcd(b[i], b[i + 1]));
    }

    cout << x << endl;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
}
