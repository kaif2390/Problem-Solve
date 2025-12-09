#include<bits/stdc++.h>
using namespace std;
int main()
{
    int test_case;
    cin >> test_case;
    while(test_case--)
    {
        int n;
        cin >> n;
       string s;
       cin >> s;
       int point =0;
       int freq[1001]={0};
       for(int i =0;i<n; i++)
       {
        
        freq[s[i]-'A']+=1;
       
       }
       for(int i =0;i<26;i++)
       {
        if(freq[i]>1)
        {
            point+=1;

        }
        else
        {
            point +=2;
        }

       }
       cout << point << endl;

   
    }
    return 0;
}