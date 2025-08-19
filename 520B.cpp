#include <iostream>
#include <queue>
#include <vector>

using namespace std;

int bfs(int start, int target) {
    // store (number, dist)
    queue<pair<int, int>> to_visit;
    vector<bool> visited(15000, false);

    to_visit.push(pair(start, 0));

    while (!to_visit.empty()) {
        auto node = to_visit.front();
        to_visit.pop();

        int num = node.first;
        int dist = node.second;

        // bounds check
        if (num < 0 || num >= 15000)
            continue;

        if (visited[num])
            continue;

        visited[num] = true;

        if (num == target)
            return dist;

        to_visit.push(pair(num * 2, dist + 1));
        to_visit.push(pair(num - 1, dist + 1));
    }

    return -1;
}

int main() {
    int n, m;
    cin >> n >> m;

    cout << bfs(n, m) << endl;
}
