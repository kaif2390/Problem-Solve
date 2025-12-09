#include <bits/stdc++.h>
using namespace std;
int parent[1000];
int group_size[1000];
int find(int node)
{
    if (parent[node] == -1)
    {
        return node;
    }
    int leader = find(parent[node]);
    parent[node] = leader;
    return leader;
}
void DSU_find(int node1, int node2)
{
    int leader1 = find(node1);
    int leader2 = find(node2);
    if (leader1 != leader2)
    {
        if (group_size[leader1] >= group_size[leader2])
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
}
int main()
{
    memset(parent, -1, sizeof(parent));
    for (int i = 0; i < 1000; i++)
        group_size[i] = 1;
    bool flag = false;
    int n, e;
    cin >> n >> e;
    while (e--)
    {
        int a, b;
        cin >> a >> b;
        int leaderA = find(a);
        int leaderB = find(b);
        if (leaderA == leaderB)
        {
            flag = true;
        }
        else
        {
            DSU_find(a, b);
        }
    }
    if (flag)
    {
        cout << "cycle detected";
    }
    else
        cout << "NOT detected";

    return 0;
}