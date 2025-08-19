#include <iostream>

using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    getchar();

    bool is_color = false;

    string s;
    for (int i = 0; i < n; i++) {
        getline(cin, s);
        for (char c : s) {
            if (c != ' ' && c != 'B' && c != 'W' && c != 'G') {
                is_color = true;
            }
        }
    }

    if (is_color)
        cout << "#Color" << endl;
    else
        cout << "#Black&White" << endl;
}
