#include <iostream>

using namespace std;

void solve() {
    int n, k;
    cin >> n >> k;
    getchar();

    string s;
    getline(cin, s);

    int ones = 0;
    for (char c : s) {
        if (c == '1')
            ones++;
    }

    if (ones <= k) {
        cout << "Alice" << endl;
        return;
    }

    cout << ((s.size() < k * 2) ? "Alice" : "Bob") << endl;
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        solve();
    }
}
