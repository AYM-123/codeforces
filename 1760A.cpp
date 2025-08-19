#include <iostream>

using namespace std;

int main() {
    int t, a, b, c;
    cin >> t;

    while (t--) {
        cin >> a >> b >> c;

        // a in the middle
        if (b < a && a < c || c < a && a < b)
            cout << a << endl;
        // b in the middle
        if (a < b && b < c || c < b && b < a)
            cout << b << endl;
        // c in the middle
        if (b < c && c < a || a < c && c < b)
            cout << c << endl;
    }
}
