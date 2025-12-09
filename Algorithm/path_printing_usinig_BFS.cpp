#include<bits/stdc++.h>
using namespace std;

vector<int> adj_list[100];

bool visitor_check[100];
int level_track[100];
int parent_track[100];
void BFS(int source)
{
    queue<int>q;
    q.push(source);
    visitor_check[source] = true;
    level_track[source] = 0;
    while(!q.empty())
    {
        int parent = q.front();
        q.pop();
        for(int child : adj_list[parent])
        {
            if(visitor_check[child]== false)
            {
                q.push(child);
                visitor_check[child] = true;
                level_track[child] = level_track[parent] + 1;
                parent_track[child] = parent;
            }
        }
    }
}
int main()
{
    int n,e;
    cin >> n >> e;
    while(e--){
        int a,b;
        cin >> a >> b;
        adj_list[a].push_back(b);
        adj_list[b].push_back(a);
    }
    memset(visitor_check,false,sizeof(visitor_check));
    memset(level_track,-1,sizeof(level_track));
    memset(parent_track,-1,sizeof(parent_track));
    int source_Node,dis;
    cin >> source_Node >> dis;
    BFS(source_Node);
    vector<int>path;
    int node = dis;
    while(node != -1)
    {
        path.push_back(node);
        node = parent_track[node];
    }
    reverse(path.begin(),path.end());
    for(int x : path)
    {
        cout << x << " ";
    }
    return 0;
}