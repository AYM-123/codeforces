#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<int> nums(n);

    for (int i = 0; i < n; i++)
        cin >> nums[i];

    sort(nums.begin(), nums.end());

    int hits = 0;
    for (int i = 0; i < n - 1; i++) {
        if (nums[i + 1] - nums[i] > 1)
            hits++;
    }

    if (hits == 0)
        cout << "YES" << endl;
    else
        cout << "NO" << endl;
}

int main() {
    int t;
    scanf("%d", &t);

    while (t--) {
        solve();
    }
}
