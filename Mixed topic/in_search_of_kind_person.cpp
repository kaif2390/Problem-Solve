#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<long long int> arr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }

        long long int left_max = LLONG_MIN;
        vector<bool> left_alright(n);
        for (int i = 0; i < n; i++)
        {
            if (arr[i] > left_max)
                left_alright[i] = true;
            else
                left_alright[i] = false;

            left_max = max(left_max, arr[i]);
        }

        long long int right_min = LLONG_MAX;
        vector<bool> right_alright(n);
        for (int i = n - 1; i >= 0; i--)
        {
    int case_num = 1;  
            if (arr[i] < right_min)
                right_alright[i] = true;
            else
                right_alright[i] = false;

            right_min = min(right_min, arr[i]);
        }

        int ans = -1;
        for (int i = 0; i < n; i++)
        {
            if (left_alright[i] && right_alright[i])
            {
                ans = i + 1; 
                break;
            }
        }

        if (ans == -1)
            cout << "Case " << case_num << ": Humanity is doomed!\n";
        else
            cout << "Case " << case_num << ": " << ans << "\n";

        case_num++; 
    }

    return 0;
}
