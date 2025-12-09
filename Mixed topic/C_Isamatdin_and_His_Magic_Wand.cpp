#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        vector<int>v(n);
        vector<int>odd;
        vector<int>even;
        for(int i=0;i<n;i++){
            cin >> v[i];
            if(v[i] % 2==0){
                even.push_back(v[i]);
            }
            else{
                odd.push_back(v[i]);
            }
        }
        sort(odd.begin(),odd.end());
        sort(even.begin(),even.end());
        int e = 0 ;
        int o = 0;
        for(int i =0;i<n;i++){
            if(v[i] % 2==0){
                cout << even[e++] << " ";
            }
            else{
                cout << odd[o++] << " ";
            }
        }
        cout << endl;
    }
    return 0;
}