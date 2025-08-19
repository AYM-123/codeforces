#include <iostream>

using namespace std;

int main() {
    int t;
    scanf("%d", &t);
    cin.ignore();

    string haystack = "codeforces";
    char c;
    while (t--) {
        scanf("%c", &c);
        cin.ignore();
        if (haystack.find(c) != string::npos)
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }
}
