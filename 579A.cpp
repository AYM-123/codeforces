#include <iostream>

using namespace std;

int main() {
    int x;
    cin >> x;

    // problem equivalent to counting `1`s in the binary representation of `x`
    int set_bits = 0;
    while (x) {
        if (x & 1)
            set_bits++;
        x >>= 1;
    }

    cout << set_bits << endl;
}

