#include <iostream>

using namespace std;

int main() {
    int t;
    cin >> t;

    int n;
    while (t--) {
        cin >> n;
        cout << n % 10 + n / 10 << endl;
    }
}
