#include <iostream>

using namespace std;

void solve() {
    int n;
    cin >> n;
    int twos, ones;
    twos = n / 3;
    ones = n / 3;

    if (n % 3 == 1)
        ones++;
    else if (n % 3 == 2)
        twos++;
    cout << ones << ' ' << twos << endl;
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        solve();
    }
}
