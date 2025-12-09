#include <bits/stdc++.h>
using namespace std;
vector<int> adj_list[1005];
bool visit_check[1005];
void BFS(int source)
{
    queue<int> q;
    q.push(source);
    visit_check[source]=true;
    while(!q.empty()){
        int p = q.front();
        q.pop();
        cout << p << " ";
        for(int x : adj_list[p]){
            if(visit_check[x]== false){
                q.push(x);
                visit_check[x] = true;
            }
        }
        
    }
}
int main()
{
    int n, e;
    cin >> n >> e;
    while (e--) 
    {
        int a, b;
        cin >> a >> b;
        adj_list[a].push_back(b);
        adj_list[b].push_back(a);
    }
    // memset(adj_list, 0, sizeof(adj_list));
    memset(visit_check,false,sizeof(visit_check));
    BFS(0);
    return 0;
}