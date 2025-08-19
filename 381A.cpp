#include <iostream>
#include <vector>

using namespace std;

int main()
{
    int n;
    cin >> n;

    vector<int> nums(n);

    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    int right = 0;
    int left = n - 1;

    int sum1 = 0;
    int sum2 = 0;

    int turn = 0;

    while (right <= left)
    {
        int card;
        if (nums[right] > nums[left])
        {
            card = nums[right];
            right++;
        }
        else 
        {
            card = nums[left];
            left--;
        }

        if (turn % 2 == 0)
            sum1 += card;
        else
            sum2 += card;
        turn++;
    }
    cout << sum1 << ' ' << sum2 << endl;
}
