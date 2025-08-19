#include <iostream>

using namespace std;

int main() {
    int y, w;

    cin >> y >> w;
    int to_beat = max(y, w);

    if (to_beat == 1)
        cout << "1/1" << endl;
    if (to_beat == 2)
        cout << "5/6" << endl;
    if (to_beat == 3)
        cout << "2/3" << endl;
    if (to_beat == 4)
        cout << "1/2" << endl;
    if (to_beat == 5)
        cout << "1/3" << endl;
    if (to_beat == 6)
        cout << "1/6" << endl;
}
