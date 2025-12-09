#include<bits/stdc++.h>
using namespace std;
int main()
{   
    list<int> li ={1,2,3,4,5,6};
    cout << li.size() << endl;
    list<int>li2(li);
    for(int c : li2)
    {
        cout << c << " ";
    }
    
    return 0;
}