#include <iostream>
#include <vector>

using namespace std;

void solve() {
    int n;
    cin >> n;

    if (n % 4 != 0) {
        cout << "NO" << endl;
        return;
    }

    vector<int> nums;
    for (int i = 2; i <= n; i += 2)
        nums.push_back(i);

    for (int i = 1; i < n; i += 2)
        nums.push_back(i);

    nums[n - 1] += n / 2;

    cout << "YES" << endl;
    for (int i = 0; i < n; i++)
        cout << nums[i] << ' ';
    cout << endl;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
}
