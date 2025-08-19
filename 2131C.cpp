#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

// compute r = a % b (b > r >= 0)
int rem_euclid(int a, int b) {
    int r = a % b;
    if (r < 0)
        r += b;
    return r;
}

int get_group(int x, int k) { return min(rem_euclid(x, k), rem_euclid(-x, k)); }

void solve() {
    int n, k;
    cin >> n >> k;

    vector<int> S(n);
    vector<int> T(n);

    int x;
    for (int i = 0; i < n; i++) {
        cin >> x;
        S[i] = get_group(x, k);
    }

    for (int i = 0; i < n; i++) {
        cin >> x;
        T[i] = get_group(x, k);
    }

    sort(S.begin(), S.end());
    sort(T.begin(), T.end());

    if (equal(S.begin(), S.end(), T.begin()))
        cout << "YES" << endl;
    else
        cout << "NO" << endl;
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        solve();
    }
}
