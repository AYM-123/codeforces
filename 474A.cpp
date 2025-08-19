#include <iostream>

using namespace std;

const string keyboard = "qwertyuiopasdfghjkl;zxcvbnm,./";

char right(char c) {
    int idx = keyboard.find(c);
    return keyboard[idx + 1];
}

char left(char c) {
    int idx = keyboard.find(c);
    return keyboard[idx - 1];
}

int main() {
    char direction;
    cin >> direction;
    getchar();

    string s;
    getline(cin, s);

    if (direction == 'R') {
        for (int i = 0; i < s.size(); i++)
            s[i] = left(s[i]);
    }

    if (direction == 'L') {
        for (int i = 0; i < s.size(); i++)
            s[i] = right(s[i]);
    }

    cout << s << endl;
}
