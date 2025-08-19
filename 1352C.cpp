#include <iostream>

using namespace std;

// how one would do it by hand just writing numbers and crossing multiples and
// compensating
int kth_not_divisible_by_n(int k, int n) {
    int result = k;
    while (true) {
        int to_add = result / n;
        if (k + to_add == result) {
            return result;
        }
        result = k + to_add;
    }
}

int main() {
    int t, n, k;
    cin >> t;

    while (t--) {
        cin >> n >> k;
        cout << kth_not_divisible_by_n(k, n) << endl;
    }
}
