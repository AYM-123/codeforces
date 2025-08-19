#include <algorithm>
#include <iostream>
#include <utility>
#include <vector>

using namespace std;

pair<int, int> find_decreasing_range(vector<int> &numbers) {
    int i = 0;

    // move index until start of decreasing segment
    while (i + 1 < numbers.size() && numbers[i] < numbers[i + 1])
        i++;

    // vector contains no decreasing segment
    if (i + 1 == numbers.size())
        return {0, 0};

    int start = i;

    // move index until end of decreasing segment
    while (i + 1 < numbers.size() && numbers[i] > numbers[i + 1])
        i++;

    int end = i;
    return {start, end};
}

int main() {
    int n;
    cin >> n;

    vector<int> a(n);
    for (int i = 0; i < n; i++)
        cin >> a[i];

    pair<int, int> range = find_decreasing_range(a);

    // reverse the decreasing range
    reverse(a.begin() + range.first, a.begin() + range.second + 1);

    if (is_sorted(a.begin(), a.end())) {
        cout << "yes" << endl;
        cout << range.first + 1 << ' ' << range.second + 1 << endl;
    } else {
        cout << "no" << endl;
    }
}
