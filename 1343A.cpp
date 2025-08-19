#include <iostream>

using namespace std;

int find_x(int n) {
    // x + 2x + ... + 2^(k-1)x = x (2^k - 1) = n
    int pow = 4;
    while (n % (pow - 1) != 0)
        pow *= 2;

    return n / (pow - 1);
}

int main() {
    int t;
    cin >> t;

    int n;
    while (t--) {
        cin >> n;
        cout << find_x(n) << endl;
    }
}
