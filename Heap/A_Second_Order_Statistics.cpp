#include<bits/stdc++.h>
using namespace std;
int main()
{
    set<int>s;
    int n;
    cin >> n;
    for(int i =0;i < n;i++){
        int val;
        cin >> val;
        s.insert(val);
    }
    vector<int>v;
    for(auto it = s.begin();it != s.end();it++){
        v.push_back(*it);
    }
    sort(v.begin(),v.end());
    if(v.size() <= 1)
    {
        
        cout << "NO";
    }
    else
    {
        cout << v[1];
       
    }
    
    return 0;
}