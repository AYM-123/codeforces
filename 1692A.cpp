#include <iostream>

using namespace std;

int main()
{
    int t, a, b, c, d, s;
    cin >> t;

    while(t--)
    {
        cin >> a;
        cin >> b;
        cin >> c;
        cin >> d;

        s = 0;
        if (b > a)
            s++;
        if (c > a)
            s++;
        if (d > a)
            s++;
        cout << s << endl;
    }
}
