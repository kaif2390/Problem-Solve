#include<bits/stdc++.h>
using namespace std;
int parent[10005];
int group_size[10005];

int find(int x)
{
    if(parent[x] == -1)
    {
        return x;
    }
    int leader = find(parent[x]);
    parent[x] = leader;
    return leader;
}
void dsu(int a,int b)
{
    int leader1 = find(a);
    int leader2 = find(b);
    if(group_size[leader1] > group_size[leader2])
    {
        parent[leader2] = leader1;
        group_size[leader1] += group_size[leader2];
    }
    else
    {
        parent[leader1] = leader2;
        group_size[leader2] += group_size[leader1];
    }
}
int main()
{
    int n;
    cin >> n;
    for(int i =1;i<=n;i++)
    {
        parent[i] = -1;
        group_size[i] = 1;
    }
    vector<pair<int,int>>rmv;
    vector<pair<int,int>>cnc;
    for(int i=0;i<n-1;i++)
    {
        int a, b;
        cin >> a >> b;
        int leaderA = find(a);
        int leaderB = find(b);
        if(leaderA == leaderB)
        {
            rmv.push_back({a,b});
        }
        else
        {
            dsu(a,b);
        }
    }
    for(int i=2;i<=n;i++)
    {
        int leader1 = find(1);
        int leader2 = find(i);
        if(leader1 !=leader2)
        {
            cnc.push_back({1,i});
            dsu(1,i);
        }
    }
    cout << rmv.size() << endl;
    for(int i=0;i<rmv.size();i++)
    {
        cout << rmv[i].first << " " << rmv[i].second << " " << cnc[i].first << " " << cnc[i].second << endl;
    }

    return 0;
}