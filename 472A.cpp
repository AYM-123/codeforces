#include <iostream>

using namespace std;

int main() {
    int n;
    cin >> n;

    // even number
    if (n % 2 == 0)
        cout << 4 << ' ' << n - 4 << endl;

    // odd number
    else {
        cout << 9 << ' ' << n - 9 << endl;
    }
}
