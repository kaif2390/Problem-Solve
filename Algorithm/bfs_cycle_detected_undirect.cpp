#include<bits/stdc++.h>
using namespace std;
bool vis[1005];
int parent[1005];
vector<int> adj_list[1005];
bool flag;
void bfs(int source)
{
    queue<int>q;
    q.push(source);
    vis[source] = true;
    while(!q.empty()){
        int p = q.front();
        q.pop();
        
        for(int x : adj_list[p]){
            if(vis[x] && parent[p] != x){
                flag = true;
            }
            if(!vis[x]){
                q.push(x);
                vis[x] = true;
                parent[x] = p;
            }
        }
        
    }
}
int main()
{
    int n , e;
    cin >> n >> e;
    
    while(e--){
        int a , b;
        cin>> a >> b;
        adj_list[a].push_back(b);
        adj_list[b].push_back(a);
    }
    memset(vis,false,sizeof(vis));
    memset(parent,-1,sizeof(parent));
    flag = false;
    for(int i =0;i<n;i++){
        if(!vis[i]){
            bfs(i);
        }
    }
    if(flag==true){
        cout << "cycle detected";
    }
    else{
        cout << "not detected";
    }
    return 0;
}