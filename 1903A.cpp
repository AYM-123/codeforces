#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

bool test() {
    int n, k;
    cin >> n >> k;

    vector<int> nums(n);
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    if (k == 1)
        return is_sorted(nums.begin(), nums.end());

    // k >= 2
    return true;
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        if (test()) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    }
}
