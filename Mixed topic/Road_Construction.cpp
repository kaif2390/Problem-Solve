#include<bits/stdc++.h>
using namespace std;
int parent[100005];
int group_size[100005];
int component,mx;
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
void Dsu(int a,int b)
{
    int leaderA = find(a);
    int leaderB = find(b);
    if(leaderA == leaderB)
    {
        return;
    }
    if(group_size[leaderA] > group_size[leaderB])
    {
        parent[leaderB] = leaderA;
        group_size[leaderA] += group_size[leaderB];
        mx = max(mx,group_size[leaderA]);
    }
    else{
        parent[leaderA] = leaderB;
        group_size[leaderB] += group_size[leaderA];
        mx = max(mx , group_size[leaderB]);
    }

    component--;
}
int main()
{
    
    int n,e;
    cin >> n >> e;
    for(int i=1;i<=n;i++)
    {
        parent[i] = -1;
        group_size[i] = 1;
    }
    component = n;
    mx = 1;
    while(e--)
    {
        int a,b;
        cin >> a >> b;
        
        Dsu(a,b);
        cout << component << " " << mx << endl;
    }

    return 0;
}