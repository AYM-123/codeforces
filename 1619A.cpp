#include <iostream>

using namespace std;

bool is_square(string s) {
    int size = s.size();

    if (size % 2 != 0)
        return false;

    for (int i = 0; i < size / 2; i++)
        if (s[i] != s[i + size / 2])
            return false;
    return true;
}

int main() {
    int t;
    cin >> t;
    getchar();

    string s;
    while (t--) {
        getline(cin, s);
        if (is_square(s))
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }
}
