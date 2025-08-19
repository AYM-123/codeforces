#include <iostream>

using namespace std;

void solve() {
    int n;
    cin >> n;

    int current = 0;
    int max_space = 0;

    int bit;
    while (n--) {
        cin >> bit;
        if (bit == 0) {
            current += 1;
            max_space = max(max_space, current);
        } else {
            current = 0;
        }
    }

    cout << max_space << endl;
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        solve();
    }
}
