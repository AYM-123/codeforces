#include <iostream>

using namespace std;

int main() {
    int primes[] = {2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47};

    int n, m;

    cin >> n >> m;

    // find n index
    int idx = 0;
    while (primes[idx] != n) {
        idx += 1;
    }

    if (primes[idx + 1] == m)
        cout << "YES" << endl;
    else
        cout << "NO" << endl;
}
