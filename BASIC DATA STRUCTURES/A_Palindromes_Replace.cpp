#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin >> s;
    int n = s.size();
    int flag = 1;
    for(int i=0,j=n-1;i<=j;i++,j--)
    {
        if(s[i]==s[j])
        {
            if(s[i]=='?')
            {
                s[i] = s[j]='a';
            }
        
        }
        else if(s[i]=='?')
        {
            s[i] = s[j];
        }
        else if(s[j]=='?')
        {
            s[j]=s[i];
        }
        else
        {
            flag =0;
            break;;
        }
    }
    if(flag==1)
    {
        cout << s;
    }
    else
    {
        cout <<"-1";
    }
    return 0;
}