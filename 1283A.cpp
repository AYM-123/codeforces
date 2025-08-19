#include <iostream>

using namespace std;

int main() {
    int t;
    cin >> t;

    int hours, minutes;
    while (t--) {
        cin >> hours >> minutes;
        cout << 24 * 60 - hours * 60 - minutes << endl;
    }
}
