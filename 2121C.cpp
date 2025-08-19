#include <iostream>
#include <vector>

using namespace std;

void solve() {
    int n, m;
    cin >> n >> m;

    vector<vector<int>> matrix(n, vector<int>(m));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> matrix[i][j];
        }
    }

    auto max_val = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            max_val = max(max_val, matrix[i][j]);
        }
    }

    int count = 0;
    vector<pair<int, int>> positions;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (matrix[i][j] == max_val) {
                count++;
                positions.push_back(pair(i, j));
            }
        }
    }

    if (count <= 2) {
        cout << max_val - 1 << endl;
        return;
    }

    // try decrementing the row of the first position
    int row = positions[0].first;
    int col = -1;

    for (auto position : positions) {
        if (position.first != row) {
            col = position.second;
            break;
        }
    }

    // all numbers share the same row
    if (col == -1) {
        cout << max_val - 1 << endl;
        return;
    }

    // check the given (row, col)
    bool valid = true;
    for (auto position : positions) {
        if (position.first != row && position.second != col) {
            valid = false;
        }
    }

    // decrementing (row, col) works
    if (valid) {
        cout << max_val - 1 << endl;
        return;
    }

    // try decrementing the col of the first position
    col = positions[0].second;
    row = -1;

    for (auto position : positions) {
        if (position.second != col) {
            row = position.first;
            break;
        }
    }

    // all numbers share the same col
    if (row == -1) {
        cout << max_val - 1 << endl;
    }

    // check the given (row, col)
    valid = true;
    for (auto position : positions) {
        if (position.first != row && position.second != col) {
            valid = false;
        }
    }

    // decrementing (row, col) works
    if (valid) {
        cout << max_val - 1 << endl;
        return;
    }

    cout << max_val << endl;
}

int main() {
    int t;
    cin >> t;

    while (t--)
        solve();
}
