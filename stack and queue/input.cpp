#include <bits/stdc++.h>
using namespace std;
class mystack
{
public:
    vector<int> v;
    void push(int value)
    {
        v.push_back(value);
    }
    void pop()
    {
        v.pop_back();
    }
    int top()
    {
        return v.back();
    }
    int size()
    {
        return v.size();
    }
    bool empty()
    {
        return v.empty();
    }
};
int main()
{
    mystack st;
    int n;
    cin >> n;
    while(n--)
    {
        int val;
        cin >> val;
        st.push(val);
    }
  
    return 0;
}