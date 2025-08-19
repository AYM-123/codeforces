#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

void solve() {
    int n, k;
    cin >> n >> k;

    vector<int> towers(n);
    for (int i = 0; i < n; i++) {
        cin >> towers[i];
    }

    int level = towers[k - 1];
    sort(towers.begin(), towers.end());

    int i = 0;
    // advance idx until you reach current level (opt: binary search)
    while (towers[i] < level) {
        i++;
    }

    // find biggest jump between two levels
    int max_jump = 0;
    while (i + 1 < n) {
        max_jump = max(max_jump, towers[i + 1] - towers[i]);
        i++;
    }

    // can only make it to highest level is starting height > biggest jump
    if (level >= max_jump)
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
