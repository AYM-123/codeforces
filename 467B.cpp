#include <iostream>
#include <vector>

using namespace std;

int count_diff_bits(int a, int b) {
    int x = a ^ b;
    return __builtin_popcount(x);
}

int main() {
    int n, m, k;

    cin >> n >> m >> k;

    vector<int> armies(m);
    for (int i = 0; i < m; i++)
        cin >> armies[i];

    int fedor;
    cin >> fedor;
    int count = 0;
    for (int army : armies) {
        int diff = count_diff_bits(fedor, army);
        // printf("%d and %d differ at %d bits\n", fedor, army, diff);

        if (count_diff_bits(fedor, army) <= k)
            count++;
    }

    cout << count << endl;
}
