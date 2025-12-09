#include<bits/stdc++.h>
using namespace std;
vector<int> adj_list[1000];
bool vis[1000];
int parent[1000];
bool flag;
void DFS(int source)
{
    
    vis[source] = true;
    for(int x : adj_list[source])
    {
        if(vis[x] && parent[source] != x){
            flag = true;
        }
        if(!vis[x])
        {
            parent[x] = source;
            DFS(x);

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
    memset(vis ,false,sizeof(vis));
    memset(parent,-1,sizeof(parent));
    flag = false;
    for(int i =0;i<n;i++){
        if(!vis[i]){
            DFS(i);
        }
    }
    if(flag){
        cout << "detected";
    }
    else{
        cout << "not detected";
    }
    return 0;
}