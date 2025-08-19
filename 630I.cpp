#include <cmath>
#include <iostream>

using namespace std;

typedef unsigned long long u64;

u64 binpow(u64 base, u64 exp) {
    u64 res = 1;
    while (exp > 0) {
        if ((exp & 1) == 1)
            res = res * base;
        base = base * base;
        exp >>= 1;
    }

    return res;
}

int main() {
    u64 n;
    cin >> n;
    u64 result = 3 * pow(4, n - 3) * (8 + 3 * (n - 3));

    cout << fixed;
    cout << result << endl;
}
