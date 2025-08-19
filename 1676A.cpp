#include <iostream>

using namespace std;

bool is_lucky(int n)
{
    int sum_first = 0;
    int sum_second = 0;
    
    for (int i = 0; i < 3; i++)
    {
        sum_first += n % 10;
        n /= 10;
    }
    
    for (int i = 0; i < 3; i++)
    {
        sum_second += n % 10;
        n /= 10;
    }

    return sum_first == sum_second;
}


int main()
{
    int t, ticket;
    cin >> t;

    while (t--)
    {
        scanf("%d", &ticket);
        if (is_lucky(ticket))
            cout << "YES" << endl;
        else 
            cout << "NO" << endl;
    }
}
