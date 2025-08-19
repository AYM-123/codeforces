#include <iostream>
#include <stack>

using namespace std;

void solve() {
    int n;
    cin >> n;
    getchar();

    stack<char> st;

    char c;
    for (int i = 0; i < n; i++) {
        c = getchar();
        if (c == ')' && !st.empty() && st.top() == '(')
            st.pop();
        else if (c == '(')
            st.push('(');
    }

    cout << st.size() << endl;
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        solve();
    }
}
