#include <bits/stdc++.h>
#include <iostream>
#include <vector>
using namespace std;

// TIL: passing vector<int> piles copies THE WHOLE VECTOR (ALL ELEMENTS)
inline int find_pile(vector<int> &piles, int target) {
    int num = upper_bound(piles.begin(), piles.end(), target) - piles.begin();
    if (piles[num - 1] != target)
        num++;
    return num;
}

int main() {
    int n;
    cin >> n;

    vector<int> piles(n);
    int x, sum = 0;
    for (int i = 0; i < n; i++) {
        cin >> x;
        sum += x;
        piles[i] = sum;
    }

    int m;
    cin >> m;
    while (m--) {
        cin >> x;
        int num = find_pile(piles, x);
        cout << num << '\n';
    }
}
