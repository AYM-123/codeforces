#include <iostream>
#include <vector>

using namespace std;

void solve() {
    int size;
    cin >> size;
    vector<int> nums(size);

    for (int i = 0; i < size; i++)
        cin >> nums[i];

    // spy is 1st number
    if (nums[0] != nums[1] && nums[0] != nums[2]) {
        cout << 1 << endl;
        return;
    }

    int non_spy = nums[0];
    for (int i = 0; i < size; i++)
        if (nums[i] != non_spy) {
            cout << i + 1 << endl;
            return;
        }
}

int main() {
    int t;
    scanf("%d", &t);

    while (t--) {
        solve();
    }
}
