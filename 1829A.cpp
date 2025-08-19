#include <iostream>

using namespace std;

int count_diff(string s) {
    string cmp = "codeforces";
    int count = 0;
    for (int i = 0; i < 10; i++) {
        if (s[i] != cmp[i])
            count += 1;
    }
    return count;
}

int main() {
    int t;
    cin >> t;
    getchar();

    string s;
    while (t--) {
        getline(cin, s);
        cout << count_diff(s) << endl;
    }
}
