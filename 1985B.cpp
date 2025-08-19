#include <iostream>

using namespace std;

void solve() {
    int n;
    cin >> n;

    if (n <= 3)
        cout << n << endl;
    else
        cout << 2 << endl;
}

int main() {
    int t;
    cin >> t;

    while (t--)
        solve();
}
