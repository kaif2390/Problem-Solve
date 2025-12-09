#include <bits/stdc++.h>
using namespace std;
class Mystack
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
    Mystack stc;
    stc.push(10);
    stc.push(20);
    stc.push(30);
    stc.push(40);
   
    if(stc.empty()== false)
    {
        cout << stc.top();
    }

    return 0;
}