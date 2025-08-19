#include <iostream>

using namespace std;

void solve() {
    int n;
    cin >> n;

    int x, sum = 0;
    while (n--) {
        cin >> x;
        sum += x;
    }

    if (sum % 2 == 0)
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
