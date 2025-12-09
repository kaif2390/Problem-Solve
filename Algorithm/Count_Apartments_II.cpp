#include <bits/stdc++.h>
using namespace std;
int n, m;
char grid[1005][1005];
bool vis[1005][1005];
vector<pair<int, int>> d = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};

bool valid(int i, int j)
{
    if (i < 0 || i >= n || j < 0 || j >=m)
    {
        return false;
    }
    return true;
}
int  dfs(int si, int sj)
{
    int size = 1;
    vis[si][sj] = true;
    for (int i = 0; i < 4; i++)
    {
        int ci, cj;
        ci = si + d[i].first;
        cj = sj + d[i].second;
        if (valid(ci, cj) && !vis[ci][cj] && grid[ci][cj]=='.')
        {
            size += dfs(ci, cj);
           
        }
    }
    return size;
}
int main()
{

    cin >> n >> m;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin >> grid[i][j];
        }
    }
    
    memset(vis, false, sizeof(vis));
    vector<int> size_count;
    
    for(int i=0;i<n;i++){
        for(int j =0;j<m;j++)
        {
            if(grid[i][j] == '.' && vis[i][j]==false)
            {
                int sz = dfs(i,j);
                size_count.push_back(sz);
            }
        }
    }
    if(size_count.empty()== true){
        cout << "0";
        return 0;
    }
    sort(size_count.begin(),size_count.end());
    for(int x : size_count)
    {
        cout << x << " ";
    }
    return 0;
}