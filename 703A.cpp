#include <iostream>

using namespace std;

int main() {
    int n;
    cin >> n;

    int mishka = 0;
    int chris = 0;

    int m, c;
    while (n--) {
        cin >> m >> c;
        if (m > c)
            mishka++;
        if (c > m)
            chris++;
    }

    if (mishka > chris)
        cout << "Mishka" << endl;
    else if (chris > mishka)
        cout << "Chris" << endl;
    else
        cout << "Friendship is magic!^^" << endl;
}
