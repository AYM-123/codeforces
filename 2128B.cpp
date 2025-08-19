#include <iostream>
#include <vector>

using namespace std;

void remove_rightmost(int &right, string &moves) {
    right--;
    moves.push_back('R');
}

void remove_leftmost(int &left, string &moves) {
    left++;
    moves.push_back('L');
}

void remove_maximum(vector<int> &p, int &left, int &right, string &moves) {
    if (p[left] > p[right])
        return remove_leftmost(left, moves);
    else
        return remove_rightmost(right, moves);
}

void remove_minimum(vector<int> &p, int &left, int &right, string &moves) {
    if (p[left] < p[right])
        return remove_leftmost(left, moves);
    else
        return remove_rightmost(right, moves);
}

void solve() {
    int n;
    cin >> n;

    vector<int> p(n);
    for (int i = 0; i < n; i++) {
        cin >> p[i];
    }

    string moves = "";
    int left = 0;
    int right = n - 1;

    // strategy: add minimum of left/right then maximum then minimum again
    for (int i = 0; i < n; i++) {
        if (i % 2 == 0)
            remove_minimum(p, left, right, moves);
        else
            remove_maximum(p, left, right, moves);
    }

    cout << moves << endl;
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        solve();
    }
}
