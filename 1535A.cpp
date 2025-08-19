#include <iostream>

using namespace std;

bool is_fair(int a, int b, int c, int d) {
    // game is unfair when the strongest two are facing eachother
    return !(min(a, b) > max(c, d) || min(c, d) > max(a, b));
}

int main() {
    int t;
    cin >> t;

    int a, b, c, d;
    while (t--) {
        cin >> a >> b >> c >> d;
        if (is_fair(a, b, c, d))
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }
}
