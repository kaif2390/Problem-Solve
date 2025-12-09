#include <bits/stdc++.h>
using namespace std;
int par[100000 + 5];
int group_size[100000 + 5];

int find(int node)
{
    if (par[node] == -1)
        return node;
    return par[node] = find(par[node]);
}
void dsu_union(int node1, int node2)
{
    int leader1 = find(node1);
    int leader2 = find(node2);
    if (group_size[leader1] >= group_size[leader2])
    {
        par[leader2] = leader1;
        group_size[leader1] += group_size[leader2];
    }
    else
    {
        par[leader1] = leader2;
        group_size[leader2] += group_size[leader1];
    }
}

int main()
{
    int n, e;
    cin >> n >> e;
    for(int i = 1; i <= n; i++)
    {
        par[i] = -1;
        group_size[i] = 1;
    }
    int cnt = 0;
    while (e--)
    {

        int a, b;
        cin >> a >> b;
        int leaderA = find(a);
        int leaderB = find(b);

        if (leaderA == leaderB)
            cnt++;
        else
            dsu_union(a, b);
    }
    cout << cnt << endl;

    return 0;
}