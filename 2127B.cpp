#include <algorithm>
#include <iostream>

using namespace std;

int min_moves(string &grid, int start) {
    int n = grid.size();

    if (start == 0 || start == n - 1)
        return 1;

    // find first wall to the right of Hamid
    int right = -1;
    for (int i = start; i < n; i++) {
        if (grid[i] == '#') {
            right = i;
            break;
        }
    }

    // find first wall to the left of Hamid
    int left = -1;
    for (int i = start; i >= 0; i--)
        if (grid[i] == '#') {
            left = i;
            break;
        }

    // cases:
    // ...H...
    // ..#H...
    // ...H#..
    // .#.H...
    // ...H.#.

    // ...H...
    if (left == -1 && right == -1)
        return 1;

    // ..#H... or ...H#..
    if (left + 1 == start || right - 1 == start)
        return min(start + 1, n - start);

    // .#.H...
    if (right == -1) {
        right = start + 1; // .#.H#..
        return min(1 + left + 1, n - start);
    }

    // ...H.#.
    if (left == -1) {
        left = start - 1; // ..#H.#.
        return min(start + 1, 1 + n - right);
    }

    // .#.H.#.
    // .##H.#. or .#.H##.
    int block_right = min(n - start, 1 + left + 1);
    int block_left = min(start + 1, 1 + n - right);

    return max(block_left, block_right);
}

void solve() {
    int n, x;
    cin >> n >> x;
    getchar();

    string grid;
    getline(cin, grid);

    cout << min_moves(grid, x - 1) << endl;
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        solve();
    }
}
