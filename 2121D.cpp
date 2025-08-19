#include <iostream>
#include <utility>
#include <vector>

using namespace std;

void bubble_sort(vector<int> &arr, int arr_id, vector<pair<int, int>> &moves) {
    int n = arr.size();

    bool sorted = false;

    while (!sorted) {
        sorted = true;
        for (int i = 0; i + 1 < n; i++) {
            if (arr[i] > arr[i + 1]) {
                sorted = false;
                swap(arr[i], arr[i + 1]);
                moves.push_back({arr_id, i});
            }
        }
    }
}

void solve() {
    int n;
    cin >> n;

    vector<int> a(n);
    vector<int> b(n);

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    for (int i = 0; i < n; i++) {
        cin >> b[i];
    }

    vector<pair<int, int>> moves;
    moves.reserve(n * n);

    bubble_sort(a, 1, moves);
    bubble_sort(b, 2, moves);

    for (int i = 0; i < n; i++)
        if (a[i] > b[i])
            moves.push_back({3, i});

    cout << moves.size() << endl;
    for (auto move : moves) {
        cout << move.first << ' ' << move.second + 1 << endl;
    }
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        solve();
    }
}
