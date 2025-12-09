#include<bits/stdc++.h>
using namespace std;
int main()
{
    stack<int> st;
    int n;
    cin >> n;
    while(n--){
        int val;
        cin >> val;
        st.push(val);
    }
    stack<int>st2;
    int val;
    while(!st.empty())
    {
        val = st.top();
        st.pop();
        st2.push(val);
    }
    int value;
    while(!st2.empty())
    {
        value = st2.top();
        
        cout<< value << " ";
        st2.pop();


    }
    return 0;
}