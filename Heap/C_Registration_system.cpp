#include<bits/stdc++.h>
using namespace std;
int main()
{
    map<string,int> fr;
    int n;
    cin >> n;
    while(n--){
        string username;
        cin >> username;
        if(fr[username]== 0){
            cout << "OK"<< endl;
        }
        else
        {
            cout << username << fr[username] << endl;
        }
        fr[username]++;
    }
    return 0;
}