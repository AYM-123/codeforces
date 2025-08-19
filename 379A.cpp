#include <iostream>

using namespace std;

int main() {
    int a, b;
    cin >> a >> b;

    int bits = 0;
    int hours = 0;

    while (a != 0) {
        hours += a;
        bits += a;
        a = bits / b;
        bits %= b;
    }

    cout << hours << endl;
}
