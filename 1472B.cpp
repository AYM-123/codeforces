#include <iostream>

using namespace std;

bool can_divide(int ones, int twos) {
    if (ones % 2 == 1)
        return false;

    if (ones == 0 && twos % 2 == 1)
        return false;

    return true;
}

void solve() {
    int n;
    cin >> n;

    int ones = 0;
    int twos = 0;

    int x;
    while (n--) {
        cin >> x;
        if (x == 1)
            ones++;
        else
            twos++;
    }

    cout << (can_divide(ones, twos) ? "YES" : "NO") << endl;
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        solve();
    }
}
