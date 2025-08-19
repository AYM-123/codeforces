#include <iostream>

using namespace std;

int hash_name(string s) {
    int sum = 0;
    int prod = 1;
    for (int i = 0; i < s.size(); i++) {
        int code = (int)s[i];
        sum += code;
        prod *= code;
    }

    return sum + prod;
}

int main() {
    int t;
    cin >> t;
    string name = "Timur";

    int n;
    string s;
    while (t--) {
        cin >> n;
        getchar();
        getline(cin, s);

        if (hash_name(s) == hash_name(name))
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }
}
