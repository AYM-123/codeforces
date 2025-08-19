#include <iostream>
#include <vector>

using namespace std;

int count_ballons(string s) {
    vector<bool> problems(26, false);

    int sum = 0;
    for (char c : s) {
        int ord = c - 'A';
        if (!problems[ord]) {
            sum++;
            problems[ord] = true;
        }
        sum++;
    }

    return sum;
}

int main() {
    int t;
    cin >> t;

    int n;
    string s;
    while (t--) {
        cin >> n;
        getchar();
        getline(cin, s);
        cout << count_ballons(s) << endl;
    }
}
