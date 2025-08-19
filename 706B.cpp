#include <algorithm>
#include <iostream>
#include <vector>
#include <iterator>

using namespace std;

int main() {
    int n, q;
    scanf("%d", &n);

    vector<int> prices(n);
    for (int i = 0; i < n; i++) {
        cin >> prices[i];
    }

    sort(prices.begin(), prices.end());
    cin >> q;

    int m, res;
    while (q--) {
        scanf("%d", &m);

        auto pp = partition_point(prices.begin(), prices.end(),
                        [m](int price) { return price <= m; });

        res = distance(prices.begin(), pp);


        cout << res  << endl;
    }
}
