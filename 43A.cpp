#include <iostream>

using namespace std;

int main() {
    int n;
    cin >> n;

    string team1;
    string team2;
    int t1_score = 0;
    int t2_score = 0;

    cin >> team1;
    t1_score++;
    n--;

    string team;
    while (n--) {
        cin >> team;
        if (team == team1)
            t1_score++;
        else {
            team2 = team;
            t2_score++;
        }
    }

    if (t1_score > t2_score)
        cout << team1 << endl;
    else
        cout << team2 << endl;
}
