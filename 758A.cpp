#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> welfares(n);

    for (int i = 0; i < n; i++) {
        cin >> welfares[i];
    }

    int m = *max_element(welfares.begin(), welfares.end());

    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += m - welfares[i];
    }

    cout << sum << endl;
}
