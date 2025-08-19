#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

int max_pairs(vector<int> &boys, vector<int> &girls) {
    sort(boys.begin(), boys.end());
    sort(girls.begin(), girls.end());

    int boy_idx = 0, girl_idx = 0;
    int pairs = 0;

    while (boy_idx < boys.size() && girl_idx < girls.size()) {
        int boy = boys[boy_idx];
        int girl = girls[girl_idx];
        if (abs(boy - girl) <= 1) {
            boy_idx++;
            girl_idx++;
            pairs++;
        } else if (girl < boy) {
            girl_idx++;
        } else {
            boy_idx++;
        }
    }

    return pairs;
}

int main() {
    int n;
    cin >> n;
    vector<int> boys(n);
    for (int i = 0; i < n; i++)
        cin >> boys[i];

    int m;
    cin >> m;
    vector<int> girls(m);
    for (int i = 0; i < m; i++)
        cin >> girls[i];

    cout << max_pairs(boys, girls) << endl;
}
