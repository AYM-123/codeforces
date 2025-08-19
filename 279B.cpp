#include <iostream>
#include <vector>

using namespace std;

int main() {
    int n, t;
    cin >> n >> t;

    vector<int> books(n);
    for (int i = 0; i < n; i++)
        cin >> books[i];

    int current_time = 0;
    int current_books = 0;
    int max_books = 0;
    int start_idx = 0;
    int end_idx = -1;

    while (end_idx + 1 < n) {
        // can read next book
        if (current_time + books[end_idx + 1] <= t) {
            current_time += books[end_idx + 1];
            end_idx += 1;
            current_books += 1;
            max_books = max(max_books, current_books);
        }
        // can't read next book
        else {
            current_time -= books[start_idx];
            current_books -= 1;
            start_idx += 1;
        }
    }

    cout << max_books << endl;
}
