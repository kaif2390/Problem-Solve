#include<bits/stdc++.h>
using namespace std;
vector<pair<int,int>> adj_list[1000];
int pathvis[1000];
void dijkstra_optimazed(int src)
{
    
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
    pq.push({0,src});
    pathvis[src] = 0;
    while(!pq.empty())
    {
        pair<int,int> parent = pq.top();
        pq.pop();
        int parent_node = parent.second;
        int parent_distance = parent.first;
        for(auto child : adj_list[parent_node])
        {
            int child_node = child.second;
            int child_dis = child.first;
            if(parent_distance + child_dis < pathvis[child_node])
            {
                pathvis[child_node] = parent_distance + child_dis;
                pq.push({pathvis[child_node],child_node});
            }
        }
    }
}
int main()
{
    int n , e;
    cin >> n >> e;
    while(e--)
    {
        int a , b , c;
        cin >> a >> b >> c;
        adj_list[a].push_back({c,b});
        adj_list[b].push_back({c,a});
    }
    for(int i = 0;i<n;i++)
    {
        pathvis[i] = INT_MAX;
    }
    dijkstra_optimazed(0);
    for(int i=0;i<n;i++)
    {
        cout << pathvis[i] << " " << endl;
    }
    return 0;
}