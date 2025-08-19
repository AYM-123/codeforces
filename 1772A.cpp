#include <iostream>

using namespace std;

void solve() {
    string s;
    getline(cin, s);

    int res = s[0] - '0' + s[2] - '0';
    cout << res << endl;
}

int main() {
    int t;
    cin >> t;
    getchar();

    while (t--) {
        solve();
    }
}
