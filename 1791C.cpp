#include <iostream>

using namespace std;

void solve() {
    int n;
    cin >> n;
    getchar();

    string s;
    getline(cin, s);

    int left = 0;
    int right = n - 1;

    while (left < right && s[left] != s[right]) {
        left++;
        right--;
    }

    cout << right - left + 1 << endl;
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        solve();
    }
}
