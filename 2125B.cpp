#include <iostream>
#include <numeric>

using namespace std;

typedef unsigned long long u64;

u64 min_cost(u64 x, u64 y, u64 max_step) {
    // maximum cost is 2: choose (0, 1) then (0, 1)
    // check if can be done in 1 cost otherwise return 2

    u64 g = gcd(x, y);
    if (x / g <= max_step && y / g <= max_step)
        return 1;
    return 2;
}

int main() {
    int t;
    cin >> t;

    u64 a, b, k;
    while (t--) {
        cin >> a >> b >> k;
        cout << min_cost(a, b, k) << endl;
    }
}
