#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    for(int i =0;i<t;i++)
    {
        int n;
        cin >> n;
        string s,g;
        cin >> s >> g;
        sort(s.begin(),s.end());
        sort(g.begin(),g.end());
        if(s == g){
            cout << "YES" << endl;
        }
        else{
            cout << "NO" << endl;
        }
    }
    
    return 0;
}