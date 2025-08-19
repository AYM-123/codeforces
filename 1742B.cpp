#include <iostream>
#include <set>

using namespace std;

void solve() {
    int n;
    cin >> n;
    getchar();

    set<int> nums;
    bool possible = true;
    int x;
    for (int i = 0; i < n; i++) {
        cin >> x;
        if (nums.contains(x))
            possible = false;
        nums.insert(x);
    }

    cout << (possible ? "YES" : "NO") << endl;
}

int main() {
    int t;
    cin >> t;

    while (t--)
        solve();
}
