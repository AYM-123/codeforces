#include <iostream>
#include <algorithm>
#include <string>

using namespace std;

int main() {
    int n;
    string s;

    cin >> n;
    // read '\n' after the number
    getline(cin, s);
    for (int i=0; i < n; i++) {
        getline(cin, s);
        transform(s.begin(), s.end(), s.begin(), ::toupper);

        if (s == "YES") {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    }
}
