#include <iostream>

using namespace std;

int main() {
    int blocks;
    cin >> blocks;

    int level = 0;
    int level_blocks = 1;

    while (blocks >= level_blocks) {
        blocks -= level_blocks;
        level++;
        level_blocks += level + 1;
    }

    cout << level << endl;
}
