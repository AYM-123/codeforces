#include <iostream>

using namespace std;

int main() {
    int n;

    cin >> n;

    if (n > 0) {
        cout << n << endl;
        return 0;
    }

    n = -n;
    // last digit bigger than one before it: remove last digit
    if (n % 10 > (n % 100) / 10) {
        n = n / 10;
    } else { // remove before last digit
        n = n % 10 + (n / 100) * 10;
    }
    n = -n;

    cout << n << endl;
}
