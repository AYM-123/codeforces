#include <iostream>
#include <vector>

using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<int> nums(n);

    for (int i = 0; i < n; i++)
        cin >> nums[i];

    int min_idx = 0;
    for (int i = 0; i < n; i++) {
        if (nums[i] < nums[min_idx])
            min_idx = i;
    }

    nums[min_idx] += 1;

    int prod = 1;
    for (int i = 0; i < n; i++) {
        prod *= nums[i];
    }

    cout << prod << endl;
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        solve();
    }
}
