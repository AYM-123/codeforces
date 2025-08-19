#include <iostream>
#include <vector>

using namespace std;

struct Node {
    bool cat;
    vector<int> neighbours; // store the indices of children nodes
};

int count_reachable_leaf(int start, vector<Node> &tree, int parent,
                         int curr_cats, int max_cats) {

    Node &curr_node = tree[start];

    if (curr_node.cat)
        curr_cats++;
    else
        curr_cats = 0;

    if (curr_cats > max_cats) {
        return 0;
    }

    // check reachable leaf
    if (curr_node.neighbours.size() == 1 && curr_node.neighbours[0] == parent)
        return true;

    int sum = 0;
    for (int i = 0; i < curr_node.neighbours.size(); i++) {
        int neighbour = curr_node.neighbours[i];
        if (neighbour == parent)
            continue;

        sum +=
            count_reachable_leaf(neighbour, tree, start, curr_cats, max_cats);
    }

    return sum;
}

int main() {
    int n, m;
    cin >> n >> m;

    vector<Node> tree(n);

    int has_cat;
    for (int i = 0; i < n; i++) {
        cin >> has_cat;
        tree[i].cat = has_cat;
    }

    int x, y;
    for (int i = 0; i < n - 1; i++) {
        cin >> x >> y;
        x--; // make nodes 0-indexed
        y--;
        tree[x].neighbours.push_back(y);
        tree[y].neighbours.push_back(x);
    }

    cout << count_reachable_leaf(0, tree, -1, 0, m) << endl;
}
