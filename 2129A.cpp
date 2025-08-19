#include <iostream>
#include <vector>

using namespace std;

struct Range {
    // represents the interval closed interval [a, b]
    int start;
    int end;

    bool contains(Range &other) {
        return (this->start <= other.start) && (this->end >= other.end);
    }
};

void solve() {
    int n;
    cin >> n;

    vector<Range> S(n);
    for (int i = 0; i < n; i++) {
        cin >> S[i].start;
        cin >> S[i].end;
    }

    vector<int> indices;
    indices.reserve(n);

    // loop over all ranges in S
    // if range not contained by any other range, add its index
    for (int i = 0; i < n; i++) {
        bool contained = false;
        for (int j = 0; j < n; j++) {
            if (i == j)
                continue;

            if (S[j].contains(S[i]))
                contained = true;
        }

        if (!contained)
            indices.push_back(i);
    }

    cout << indices.size() << endl;

    cout << indices[0] + 1;
    for (int i = 1; i < indices.size(); i++) {
        cout << ' ' << indices[i] + 1;
    }
    cout << endl;
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        solve();
    }
}
