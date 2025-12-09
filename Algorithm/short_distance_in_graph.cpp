#include<bits/stdc++.h>
using namespace std;

vector<int> adj_list[100];

bool visitor_check[100];
int level_track[100];

void BFS(int source)
{
    queue<int>q;
    q.push(source);
    memset(visitor_check,false,sizeof(visitor_check));
    memset(level_track,-1,sizeof(level_track));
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
    
   int q;
   cin >> q;
   while(q--)
   {
       int sorce,dst;
       cin >> sorce >> dst;
       BFS(sorce);
       cout << level_track[dst] << endl;


   }
    
    return 0;
}