#include <iostream>

using namespace std;

int main() {
    int t, a, b, c;
    cin >> t;

    while (t--) {
        cin >> a >> b >> c;

        // explanation: x ^ x = 0 and x ^ 0 = x and XOR is associative
        cout << ((a ^ b) ^ c) << endl;
    }
}
