#include <algorithm>
#include <iostream>
#include <numeric>
#include <vector>

using namespace std;

void solve() {
    int n;
    cin >> n;

    vector<int> boxes(n);

    for (int i = 0; i < n; i++)
        cin >> boxes[i];

    int m = *min_element(boxes.begin(), boxes.end());
    int res = accumulate(boxes.begin(), boxes.end(), 0,
                         [m](int acc, int box) { return acc + box - m; });

    cout << res << endl;
}

int main() {
    int t;
    cin >> t;
    while (t--)
        solve();
}
