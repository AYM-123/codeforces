#include <iostream>
#include <vector>

using namespace std;

int min_sum(vector<int> &a) { return a[0] + min(a[0], a[1]); }

void solve() {
    int n;
    cin >> n;

    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    cout << min_sum(a) << endl;
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        solve();
    }
}
