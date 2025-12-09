
#include<bits/stdc++.h>
using namespace std;
int dp[100005];
bool found(int start,int target)
{
    if(start==target)
    {
        return true;
    }
    if(start>target)
    {
        return false;
    }
    if(dp[start] != -1)
    {
        return dp[start];
    }
    dp[start] = found(start + 3,target) || found(start * 2,target);
    return dp[start];
}
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        memset(dp,-1,sizeof(dp));
        int target;
        cin >> target;
        if(found(1,target))
        {
            cout <<"YES" << endl;
        }
        else{
            cout << "NO" << endl;
        }

    }
    return 0;
}