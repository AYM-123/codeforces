#include <iostream>

using namespace std;

void solve() {
    int a = 0, b = 0;
    string s;
    getline(cin, s);
    for (int i = 0; i < 5; i++) {
        if (s[i] == 'A')
            a++;
        else
            b++;
    }

    cout << ((a > b) ? 'A' : 'B') << endl;
}

int main() {
    int t;
    cin >> t;
    getchar();

    while (t--) {
        solve();
    }
}
