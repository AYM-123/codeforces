#include <iostream>
#include <vector>

using namespace std;

typedef unsigned long long u64;

bool can_transform(vector<u64> &source, vector<u64> &target) {
    int n = source.size();
    if (source[n - 1] != target[n - 1])
        return false;

    for (int i = n - 2; i >= 0; i--) {
        if (target[i] != source[i] &&
            target[i] != (source[i] ^ source[i + 1]) &&
            target[i] != (source[i] ^ target[i + 1]))
            return false;
    }

    return true;
}

void solve() {
    int n;
    cin >> n;

    vector<u64> a(n);
    vector<u64> b(n);

    for (int i = 0; i < n; i++)
        cin >> a[i];

    for (int i = 0; i < n; i++)
        cin >> b[i];

    cout << (can_transform(a, b) ? "YES" : "NO") << endl;
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        solve();
    }
}
