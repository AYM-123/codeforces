#include <iostream>

using namespace std;

int calculate_points(int i, int j) {
    if (i == 0 || i == 9 || j == 0 || j == 9) {
        return 1;
    }
    if (i == 1 || i == 8 || j == 1 || j == 8) {
        return 2;
    }
    if (i == 2 || i == 7 || j == 2 || j == 7) {
        return 3;
    }
    if (i == 3 || i == 6 || j == 3 || j == 6) {
        return 4;
    }
    if (i == 4 || i == 5 || j == 4 || j == 5) {
        return 5;
    }

    return 0;
}

void solve() {
    string input;

    int sum = 0;
    for (int i = 0; i < 10; i++) {
        getline(cin, input);
        for (int j = 0; j < 10; j++) {
            if (input[j] == 'X')
                sum += calculate_points(i, j);
        }
    }

    cout << sum << endl;
}

int main() {
    int t;
    cin >> t;
    getchar();

    while (t--) {
        solve();
    }
}
