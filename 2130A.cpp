#include <iostream>

using namespace std;

void solve() {
    int n;
    cin >> n;

    int zeros = 0, ones = 0, sum = 0;

    int x;
    for (int i = 0; i < n; i++) {
        cin >> x;
        if (x == 0)
            zeros++;
        else if (x == 1)
            ones++;
        else
            sum += x;
    }

    sum += min(zeros, ones) * 2;     // add mex({0, 1}) = 2
    sum += ones - min(zeros, ones);  // add leftover ones
    sum += zeros - min(zeros, ones); // add mex({0}) = 1
    cout << sum << endl;
}

int main() {
    int t;
    cin >> t;

    while (t--)
        solve();
}
