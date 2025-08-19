#include <iostream>

using namespace std;

int main() {
    int n;
    cin >> n;

    string result = "";
    int size = 0;

    int twos;
    if (n % 2 == 0)
        twos = n / 2;
    else
        twos = (n - 3) / 2;

    for (int i = 0; i < twos; i++) {
        result.push_back('2');
        result.push_back(' ');
        size++;
    }

    if (n % 2 == 1) {
        result.push_back('3');
        size++;
    } else
        result.pop_back(); // remove extra space

    cout << size << endl;
    cout << result << endl;
}
