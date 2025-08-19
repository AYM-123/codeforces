#include <iostream>

using namespace std;

bool is_representable(int n) {
    if (n % 2021 == 0)
        return true;

    if (n < 2020)
        return false;

    return is_representable(n - 2020);
}

int main() {
    int t;
    cin >> t;

    int n;
    while (t--) {
        cin >> n;
        if (is_representable(n))
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }
}
