#include <iostream>
#include <vector>

using namespace std;

bool can_reach(vector<int> &nums) {
    // all numbers after nums[i] must be less than nums[i] * 2

    int curr_min = nums[0];
    for (int i = 1; i < nums.size(); i++) {
        if (nums[i] >= curr_min * 2)
            return false;
        curr_min = min(curr_min, nums[i]);
    }

    return true;
}

void solve() {
    int n;
    cin >> n;

    vector<int> numbers(n);
    for (int i = 0; i < n; i++)
        cin >> numbers[i];

    if (can_reach(numbers)) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        solve();
    }
}
