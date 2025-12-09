#include<bits/stdc++.h>
using namespace std;
vector<int> adj_list[1000];
bool vis[1000];
bool pathvis[1000];
bool flag;
void DFS(int source)
{
    
    vis[source] = true;
    pathvis[source] = true;
    for(int x : adj_list[source])
    {
        if(vis[x] && pathvis[x]){
            flag = true;
        }
        if(!vis[x])
        {
            DFS(x);

        }
    }
    pathvis[source] = false;
}
int main()
{
    int n,e;
    cin >> n >> e;
    while(e--){
        int a,b;
        cin >> a >> b;
        adj_list[a].push_back(b);
        
    }
    memset(vis ,false,sizeof(vis));
    memset(pathvis,false,sizeof(pathvis));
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