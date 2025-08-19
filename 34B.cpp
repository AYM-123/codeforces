#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    vector<int> costs(n);
    for (int i = 0; i < n; i++)
        cin >> costs[i];

    sort(costs.begin(), costs.end());

    int profit = 0;
    int idx = 0;
    while (idx < m && costs[idx] < 0) {
        profit += -costs[idx];
        idx++;
    }

    cout << profit << endl;
}
