#include <iostream>

using namespace std;

int main() {
    string input;
    string result = "";

    getline(cin, input);

    int i = 0;
    while (i < input.length()) {
        if (input[i] == '.') {
            result.push_back('0');
            i++;
            continue;
        }

        if (input[i + 1] == '.') 
            result.push_back('1');
        else
            result.push_back('2');

        i += 2;
    }

    cout << result << endl;
}
