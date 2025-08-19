#include <climits>
#include <iostream>

using namespace std;

int prev_power_of_two(int x) { return (INT_MAX >> __builtin_clz(x)); }

int main() {
    int t;
    cin >> t;

    int n;
    while (t--) {
        cin >> n;
        cout << prev_power_of_two(n) << endl;
    }
}
