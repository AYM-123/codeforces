#include <iostream>
#include <vector>

using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> programmers;
    vector<int> mathmaticians;
    vector<int> sportsmen;

    int skill;
    for (int i = 1; i <= n; i++) {
        cin >> skill;
        if (skill == 1)
            programmers.push_back(i);

        if (skill == 2)
            mathmaticians.push_back(i);

        if (skill == 3)
            sportsmen.push_back(i);
    }

    int team_count =
        min(programmers.size(), min(mathmaticians.size(), sportsmen.size()));

    cout << team_count << endl;
    for (int i = 0; i < team_count; i++)
        printf("%d %d %d\n", programmers[i], mathmaticians[i], sportsmen[i]);
}
