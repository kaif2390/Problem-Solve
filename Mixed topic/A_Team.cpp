#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int res=0;
    while (n--)
    {
        vector<int> v;
        int cnt=0;
        for (int i = 0; i <3; i++)
        {
            int k;
            cin >> k;
            v.push_back(k);
        }
        for (int j = 0; j <3 ; j++)
        {
            if (v[j] == 1)
            {
                cnt++;
            }
        }
        if (cnt >= 2)
        {
            res++;
        }
    }
    cout << res;
    return 0;
}