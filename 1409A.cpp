#include <iostream>

using namespace std;

int main()
{
    int t;
    scanf("%d", &t);

    int a, b, moves;
    while (t--) {
        scanf("%d %d", &a, &b);
        moves = (abs(a - b) + 9) / 10;
        cout << moves << endl;
    }
}
