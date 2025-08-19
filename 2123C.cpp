#include <iostream>
#include <vector>

using namespace std;

// 1 4 2 3 => need to iterate over whole array for max and min
void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    vector<bool> res(n, false);

    for (int i = 0; i < n; i++)
        cin >> a[i];

    int max = a[n - 1];
    res[n - 1] = true;
    for (int i = n - 2; i >= 0; i--) {
        if (a[i] > max) {
            max = a[i];
            res[i] = true;
        }
    }

    int min = a[0];
    res[0] = true;
    for (int i = 1; i < n; i++) {
        if (a[i] < min) {
            min = a[i];
            res[i] = true;
        }
    }

    string result = "";
    for (int i = 0; i < n; i++) {
        result.push_back(res[i] ? '1' : '0');
    }

    cout << result << endl;
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        solve();
    }
}
