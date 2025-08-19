#include <iostream>
#include <vector>

using namespace std;
typedef unsigned long long u64;

int main() {
    int SIZE = 100001;
    vector<int> counts(SIZE, 0);

    int n, a;
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> a;
        counts[a]++;
    }

    // points[i] is the maximum points that can be won using only the first i
    // numbers
    vector<u64> points(SIZE);
    points[0] = 0;

    for (int i = 1; i < SIZE; i++) {
        points[i] = (u64)i * counts[i];

        // add previous points
        if (i >= 2)
            points[i] += points[i - 2];

        // removing this number is optimal
        if (points[i - 1] > points[i])
            points[i] = points[i - 1];
    }
    cout << points[SIZE - 1] << endl;
}
