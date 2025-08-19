#include <iostream>

using namespace std;

bool will_enter(int s, int x, int y, int dx, int dy) {
    if (x * 2 == s && y * 2 == s)
        return true;

    if (x == y && dx == dy)
        return true;

    if (x + y == s && dx + dy == 0)
        return true;

    return false;
}

void solve() {
    int n, s;
    cin >> n >> s;

    int count = 0;

    int dx, dy, x, y;
    for (int i = 0; i < n; i++) {
        cin >> dx >> dy >> x >> y;
        if (will_enter(s, x, y, dx, dy))
            count++;
    }

    cout << count << endl;
}

int main() {
    int t;
    cin >> t;

    while (t--)
        solve();
}
