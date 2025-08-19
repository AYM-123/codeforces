#include <iostream>

using namespace std;

int main() {
    int costs[4];
    for (int i = 0; i < 4; i++)
        cin >> costs[i];

    getchar();

    string s;
    getline(cin, s);

    int sum = 0;
    for (int i = 0; i < s.size(); i++) {
        int move = s[i] - '1';
        sum += costs[move];
    }

    cout << sum << endl;
}
