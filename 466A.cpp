#include <iostream>

using namespace std;

int main() {
    int n, m, a, b, cost;
    cin >> n >> m >> a >> b;

    // m tickets are not worth it compare to single tickets:
    if (a * m < b) {
        cout << n * a << endl;
        return 0;
    }

    // without overbuying
    cost = (n / m) * b + (n % m) * a;

    // with spare tickets
    cost = min(cost,  ((n + m - 1)/ m) * b);

    cout << cost << endl;
}
