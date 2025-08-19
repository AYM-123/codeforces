#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

void solve() {
    int n, k;
    cin >> n >> k;
    vector<int> a(n), b(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    for (int i = 0; i < n; i++) {
        cin >> b[i];
    }

    sort(a.begin(), a.end());
    sort(b.begin(), b.end());

    int a_idx = 0, b_idx = n - 1;
    for (int i = 0; i < k; i++) {
        if (b[b_idx] > a[a_idx]) {
            swap(b[b_idx], a[a_idx]);
            b_idx--;
            a_idx++;
        }
    }

    int sum = 0;
    for (int i = 0; i < n; i++)
        sum += a[i];

    cout << sum << endl;
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        solve();
    }
}
