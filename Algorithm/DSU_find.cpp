#include<bits/stdc++.h>
using namespace std;
int parent[1000];
int group_size[1000];
int find(int node)
{
    if(parent[node] == -1)
    {
        return node;
    }
    int leader = find(parent[node]);
    parent[node] = leader;
    return leader;
}
void DSU_find(int node1 , int node2)
{
    int leader1 = find(node1);
    int leader2 = find(node2);
    if(group_size[leader1] >= group_size[leader2])
    {
        parent[leader2] =  leader1;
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
    memset(parent,-1,sizeof(parent));
    memset(group_size,1,sizeof(group_size));
    DSU_find(1,2);
    DSU_find(2,0);
    DSU_find(3,1);
    for(int i =0;i<6;i++)
    {
        cout << i << "->" << parent[i] << endl;
    }
    
    return 0;
}