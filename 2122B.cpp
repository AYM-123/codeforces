#include <iostream>

using namespace std;

typedef unsigned long long u64;

void solve() {
    u64 n;
    cin >> n;

    u64 a, b, c, d;
    u64 sum = 0;
    for (u64 i = 0; i < n; i++) {
        cin >> a >> b >> c >> d;
        if (b > d)
            sum += b + a - d;
        else if (a > c)
            sum += a - c;
    }

    cout << sum << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    u64 t;
    cin >> t;

    while (t--)
        solve();
}
