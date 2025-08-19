#include <iostream>

using namespace std;

void solve() {
    string a, b;
    cin >> a >> b;
    swap(a[0], b[0]);
    cout << a << ' ' << b << endl;
}

int main() {
    int t;
    scanf("%d", &t);

    while (t--)
        solve();
}
