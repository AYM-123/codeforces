#include <iostream>
#include <numeric>

using namespace std;

int main() {
    int t;
    cin >> t;

    int a, b, res;
    while (t--) {
        cin >> a >> b;
        res = lcm(a, b);
        if (b % a == 0)
            res *= b / a;
        cout << res << endl;
    }
}
