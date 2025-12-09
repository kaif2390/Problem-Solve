#include <bits/stdc++.h>
using namespace std;
class Mystack
{
public:
    vector<int> st;
    void push(int val)
    {
        st.push_back(val);
    }
    int top()
    {
        return st.back();
    }
    void pop()
    {
        st.pop_back();
    }
    int size()
    {
        return st.size();
    }
    bool empty()
    {
        return st.empty();
    }
};
int main()
{
    Mystack stk;
    Mystack stk2;
    int n, m;
    cin >> n;
    while (n--)
    {
        int val;
        cin >> val;
        stk.push(val);
    }
    cin >> m;
    while (m--)
    {
        int value;
        cin >> value;
        stk2.push(value);
    }
    int size1 = stk.size();
    int size2 = stk2.size();
    int flag = 1;
    if (size1 != size2)
    {
        flag = 0;
    }
    int val;
    int value;
    while (stk.empty() == false)
    {

        val = stk.top();
        value = stk2.top();
        stk.pop();
        stk2.pop();
        if(val != value)
        {
            flag = 0;
            break;
        }       
    }
    if(flag == 1)
    {
        cout << "YES";
    }
    else
    {
        cout<<"NO";
    }
    return 0;
}