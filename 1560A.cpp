#include <iostream>
#include <vector>

using namespace std;

int main() {

    vector<int> cache(1000);

    int val = 1;
    int idx = 0;

    while (idx < 1000) {
        if (val % 3 == 0 || val % 10 == 3) {
            val++;
            continue;
        }

        cache[idx] = val;
        idx++;
        val++;
    }

    int t, k;
    cin >> t;
    while (t--) {
        cin >> k;

        cout << cache[k - 1] << endl;
    }
}
