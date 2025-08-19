#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

struct Casino {
    int l;
    int r;
    int real;

    bool can_play(int coins) { return l <= coins && coins <= r; }
};

void solve() {
    int n, coins;
    cin >> n >> coins;

    vector<Casino> casinos(n);
    for (int i = 0; i < n; i++) {
        Casino &casino = casinos[i];
        cin >> casino.l >> casino.r >> casino.real;
    }

    // sort casinos by l value
    sort(casinos.begin(), casinos.end(),
         [](Casino &c1, Casino &c2) { return c1.l < c2.l; });

    for (int i = 0; i < n; i++) {
        if (casinos[i].can_play(coins) && casinos[i].real > coins) {
            coins = casinos[i].real;
        }
    }

    cout << coins << endl;
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        solve();
    }
}
