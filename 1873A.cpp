#include <iostream>

using namespace std;

void solve() {
    string s;
    getline(cin, s);

    if (s[0] == 'a' || s[1] == 'b' || s[2] == 'c')
        cout << "YES" << endl;
    else
        cout << "NO" << endl;
}

int main() {
    int t;
    scanf("%d", &t);
    getchar();

    while (t--) {
        solve();
    }
}
