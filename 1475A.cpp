#include <iostream>

using namespace std;

typedef unsigned long long u64;

// if a number has no odd divisors then it is a power of 2
bool is_power_of_2(u64 n) {
    while (n % 2 == 0)
        n /= 2;

    return n == 1;
}

int main() {
    int t;
    scanf("%d", &t);

    u64 n;
    while (t--) {
        cin >> n;
        if (is_power_of_2(n))
            cout << "NO" << endl;
        else
            cout << "YES" << endl;
    }
}
