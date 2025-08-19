#include <iostream>

using namespace std;

string guess_string(string s) {
    string result = "";
    result.push_back(s[0]);
    for (int i = 1; i < s.size(); i += 2) {
        result.push_back(s[i]);
    }
    return result;
}

int main() {
    int t;
    cin >> t;
    getchar();

    string input;
    while (t--) {
        getline(cin, input);
        cout << guess_string(input) << endl;
    }
}
