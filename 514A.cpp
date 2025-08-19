#include <iostream>

using namespace std;

char invert(char c) {
    switch (c) {
    case '0':
        return '9';
    case '1':
        return '8';
    case '2':
        return '7';
    case '3':
        return '6';
    case '4':
        return '5';
    case '5':
        return '4';
    case '6':
        return '3';
    case '7':
        return '2';
    case '8':
        return '1';
    case '9':
        return '0';
    }

    // unreachable
    return '0';
}

string min_invert(string n) {
    // handle leading digit
    if (n[0] > '4' && n[0] != '9')
        n[0] = invert(n[0]);

    for (int i = 1; i < n.size(); i++) {
        if (n[i] > '4')
            n[i] = invert(n[i]);
    }
    return n;
}

int main() {
    string n;
    cin >> n;
    cout << min_invert(n) << endl;
}
