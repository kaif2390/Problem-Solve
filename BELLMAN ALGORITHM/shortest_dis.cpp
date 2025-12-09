#include<bits/stdc++.h>
using namespace std;
class edge 
{
    public:
    int a,b,c;
    edge(int a,int b,int c)
    {
        this->a = a;
        this->b = b;
        this->c = c;
    
    }
};
vector<edge>edge_list;
int dis[1000];
int main()
{
    int n , e;
    cin >> n >> e;
    while(e--)
    {
        int a,b,c;
        cin >> a >> b >> c;
        edge_list.push_back(edge(a,b,c));

    }
    for(int i=0;i<n;i++)
    {
        dis[i] =  INT_MAX;
    }
    dis[0] = 0;
    for(int i =0;i<n-1;i++)
    {
        for(auto ed : edge_list)
        {
            int a = ed.a;
            int b = ed.b;
            int c = ed.c;
            if(dis[a] != INT_MAX && dis[a] + c < dis[b])
            {
                dis[b] = dis[a] + c;
            }
        }
    }
    return 0;
}