#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    vector<int>left_side;
    vector<int>right_side;
    for(int i=0;i<n;i++)
    {
        int l,r;
        cin >> l >> r;
        left_side.push_back(l);
        right_side.push_back(r);
    }
    int cnt = 0;
    for(int i =0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(i != j){
                if(left_side[i] == right_side[j])
                {
                    cnt ++;
                }
            }
        }
    }
    cout << cnt << endl;
    return 0;
}