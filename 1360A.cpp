#include <iostream>

using namespace std;

int min_square(int a, int b) {
    int side = min(a, b) * 2;
    if (a > side)
        side = a;
    if (b > side)
        side = b;

    return side * side;
}

int main() {
    int t;
    cin >> t;

    int a, b;
    while (t--) {
        cin >> a >> b;
        cout << min_square(a, b) << endl;
    }
}
