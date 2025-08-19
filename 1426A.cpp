#include <iostream>

using namespace std;

int div_ceil(int a, int b) { return (a + b - 1) / b; }

void solve() {
    int n, x;
    cin >> n >> x;

    int floor;
    if (n <= 2)
        floor = 1;
    else {
        n -= 2; // remove first floor
        floor = div_ceil(n, x);
        floor++; // re-add first floor
    }

    cout << floor << endl;
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        solve();
    }
}
