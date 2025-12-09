#include<bits/stdc++.h>
using namespace std;
char graph[10005][10005];
bool vis[10005][10005];
vector<pair<int, int>> v = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};
int n, m;
int cnt;
bool valid( int i, int j)
{
    if( i <0 || i>=n || j <0 || j>=m)
        return false;
    else
        return true;
}
void dfs( int si, int sj)
{
    vis[si][sj] = true;
    cnt++;
    for( int i = 0; i<4; i++)
    {
        int ci = si + v[i].first;
        int cj = sj + v[i].second;
        if( valid(ci,cj) && !vis[ci][cj] && graph[ci][cj]=='.')
        {
            dfs(ci,cj);
        }
    }
}
int main()
{   
    cin >> n >> m;
    for( int i = 0; i<n; i++)
    {
        for( int j = 0; j<m; j++)
        {
            cin >> graph[i][j];
        }
    }
    memset(vis,false,sizeof(vis));
    int min_size  = INT_MAX;
    for( int i = 0; i<n; i++)
    {
        for( int j = 0; j<m; j++)
        {
            if( graph[i][j] =='.' && !vis[i][j])
            {
                cnt = 0;
                dfs(i,j);
                min_size = min(min_size,cnt);
                
            }
            
        }
    }
    if( min_size == INT_MAX)
        cout <<"-1" << endl;
    else
        cout << min_size << endl;
   
    
    return 0;
}