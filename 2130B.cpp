#include <iostream>

using namespace std;

void print_blocks(int zeros, int ones, int twos) {
    for (int i = 0; i < zeros; i++)
        cout << 0 << ' ';

    for (int i = 0; i < twos; i++)
        cout << 2 << ' ';

    for (int i = 0; i < ones - 1; i++)
        cout << 1 << ' ';
    cout << 1 << endl;
}

void solve() {
    int n, s;
    cin >> n >> s;

    int zeros = 0, ones = 0, twos = 0;

    int x;
    for (int i = 0; i < n; i++) {
        cin >> x;
        if (x == 0)
            zeros++;
        if (x == 1)
            ones++;
        if (x == 2)
            twos++;
    }

    int sum = ones + twos * 2;
    // Alice can walk straight through (permutation doesn't matter)
    if (sum == s) {
        cout << -1 << endl;
        return;
    }

    if (sum > s || s == sum + 1) {
        print_blocks(zeros, ones, twos);
        return;
    }

    cout << -1 << endl;
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        solve();
    }
}
