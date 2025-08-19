#include <iostream>

using namespace std;

typedef unsigned long long u64;

// bad integers are divisible by 2, 3, 5, 7

// count bad integers <= n
u64 count_bad_under(u64 n) {
    u64 count = 0;

    count += n / 2; // divisblle by 2
    count += n / 3; // divisible by 3
    count += n / 5; // divisible by 5
    count += n / 7; // divisible by 7

    count -= n / 6;  // divisible by 6
    count -= n / 10; // divisible by 10
    count -= n / 14; // divisible by 14

    count -= n / 15; // divisible by 15
    count -= n / 21; // divisible by 21
    count -= n / 35; // divisible by 35

    count += n / (3 * 5 * 7);
    count += n / (2 * 7 * 5);
    count += n / (2 * 7 * 3);
    count += n / (2 * 3 * 5);

    count -= n / (2 * 3 * 5 * 7);

    return count;
}

int main() {
    u64 t;
    cin >> t;

    u64 l, r;
    while (t--) {
        cin >> l >> r;
        u64 bad = count_bad_under(r) - count_bad_under(l - 1);
        u64 all = r - l + 1;
        cout << all - bad << endl;
    }
}
