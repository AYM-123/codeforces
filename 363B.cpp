#include <iostream>
#include <vector>

using namespace std;

int main() {
    int n, k;
    cin >> n >> k;

    vector<int> fence(n);
    for (int i = 0; i < n; i++) {
        cin >> fence[i];
    }

    int curr = 0;
    for (int i = 0; i < k; i++) {
        curr += fence[i];
    }

    int min_blocks = curr;
    int min_idx = -1;
    for (int i = 0; i + k < n; i++) {
        curr += fence[i + k] - fence[i];
        if (curr < min_blocks) {
            min_blocks = curr;
            min_idx = i;
        }
    }

    cout << min_idx + 2 << endl;
}
