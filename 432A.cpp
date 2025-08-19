#include <iostream>

using namespace std;

int main() {
    int n, k, p;
    cin >> n >> k;
    int can_play = 0;
    for (int i = 0; i < n; i++) {
        cin >> p;
        if (k + p <= 5)
            can_play++;
    }

    cout << can_play / 3 << endl;
}
