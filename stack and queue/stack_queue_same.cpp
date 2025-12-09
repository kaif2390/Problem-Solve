#include <bits/stdc++.h>
using namespace std;
int main()
{
    stack<int> st;
    queue<int> q;
    int n, m;
    cin >> n;
    while (n--)
    {
        int val;
        cin >> val;
        st.push(val);
    }
    cin >> m;
    while (m--)
    {
        int val;
        cin >> val;
        st.push(val);
    }
    int flag = 1;
    if (n != m)
    {
       cout<< "NO";
       return 0;
   
    }
    int val;
    int val2;
    while(st.empty()==  false && q.empty()== false)
    {
        val = st.top();
        val2 = q.front();
        st.pop();
        q.pop();
        if(val != val2)
        {
            flag = 0;
            break;
        }
    }
    if(flag == 1)
    {
        cout << "Yes";
    }
    else
    {
        cout << "NO";
    }
    return 0;
}