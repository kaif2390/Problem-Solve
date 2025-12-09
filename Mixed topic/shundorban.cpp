#include<bits/stdc++.h>
using namespace std;
int n;
char adj_matrix[100][100];
bool vis[100][100];
int level[100][100];
vector<pair<int,int> > d ;
bool valid(int i,int j)
{
    if(i< 0 || i>=n || j<0 || j>=n)
    {
        return false;
    }
    return true;
}
void bfs(int si,int sj)
{
    queue< pair<int,int> > q;
    q.push({si,sj});
    vis[si][sj] = true;
    level[si][sj] = 0;
    while(!q.empty())
    {
        pair<int,int>p = q.front();
        q.pop();
        int par_i = p.first;
        int par_j = p.second;
        for(int i=0;i<4;i++)
        {
            int child_i = par_i + d[i].first;
            int child_j = par_j + d[i].second;
            if(valid(child_i,child_j)&& !vis[child_i][child_j] && adj_matrix[child_i][child_j] != 'T')
            {
                q.push({child_i,child_j});
                vis[child_i][child_j] = true;
                level[child_i][child_j] = level[par_i][par_j] + 1;
            }
        }
    }
    
}
int main()
{
    d.push_back({-1,0});
    d.push_back({1,0});
    d.push_back({0,-1});
    d.push_back({0,1});
    int si,sj,di,dj;
    while(cin >> n)
    {
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
            {
                cin >> adj_matrix[i][j];
                if(adj_matrix[i][j] == 'S')
                {
                    si = i;
                    sj = j;
                }
                if(adj_matrix[i][j]== 'E')
                {
                    di = i;
                    dj = j;
                }
            }
        }
        memset(vis,false,sizeof(vis));
        memset(level,-1,sizeof(level));
        bfs(si,sj);
        cout << level[di][dj] << endl;
    }
   
    return 0;
}