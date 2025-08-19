#include <iostream>
#include <vector>

using namespace std;

int main() {
    int n, a, b, c;
    cin >> n >> a >> b >> c;

    // max_pieces[i]: maximum amount of pieces in a ribbon of length i
    // max_pieces[i] = -1 means ribbon of length i cant be cut
    vector<int> max_pieces(n + 1, -1);
    max_pieces[0] = 0;

    for (int i = 0; i <= n; i++) {
        // uncuttable piece
        if (max_pieces[i] == -1)
            continue;

        if (i + a <= n)
            max_pieces[i + a] = max(max_pieces[i + a], max_pieces[i] + 1);

        if (i + b <= n)
            max_pieces[i + b] = max(max_pieces[i + b], max_pieces[i] + 1);

        if (i + c <= n)
            max_pieces[i + c] = max(max_pieces[i + c], max_pieces[i] + 1);
    }

    cout << max_pieces[n] << endl;
}
