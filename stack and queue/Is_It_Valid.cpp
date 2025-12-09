#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        string ch;
        cin >> ch;
        stack<char>st;
        for(char x : ch){
            if(x == '1' && !st.empty() && st.top()=='0')
            {
                st.pop();
            }
            else if(x == '0' && !st.empty() && st.top()=='1')
            {
                st.pop();
            }
            else
            {
                st.push(x);
            }
        }

        if(st.empty())
        {
            cout << "YES" << endl;
        }
        else
        {
            cout << "NO" << endl;
        }

    }


    
    
    return 0;
}