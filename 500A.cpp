#include <iostream>
#include <vector>

using namespace std;

int main() {
    int n, target;
    cin >> n >> target;

    vector<int> portals(n - 1);

    for (int i = 0; i < n - 1; i++)
        cin >> portals[i];

    int location = 0;
    while (location < target - 1) {
        location += portals[location];
    }

    if (location == target - 1)
        cout << "YES" << endl;
    else
        cout << "NO" << endl;
}
