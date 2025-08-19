#include <iostream>
#include <vector>

using namespace std;

void solve() {
    int n;
    cin >> n;
    getchar();

    bool sus = false;

    vector<bool> tasks(26, false);
    char curr_task = getchar();
    for (int i = 1; i < n; i++) {
        char new_task = getchar();
        if (new_task == curr_task) {
            continue;
        }

        if (tasks[new_task - 'A'])
            sus = true;

        tasks[curr_task - 'A'] = true;
        curr_task = new_task;
    }

    cout << (sus ? "NO" : "YES") << endl;
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        solve();
    }
}
