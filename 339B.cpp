#include <iostream>

using namespace std;

long long rem_euclid(long long a, long long b)
{
    long r = a % b;
    if (r < 0)
        r += b;
    return r;
}

int main()
{
    long long n, m;
    cin >> n >> m;

    long long position = 1;
    long long time = 0;

    long long task_position;
    while (m--)
    {
        cin >> task_position;
        time += rem_euclid(task_position - position, n);
        position = task_position;
    }

    cout << time << endl;
}

