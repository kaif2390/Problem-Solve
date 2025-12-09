#include <bits/stdc++.h>
using namespace std;
int main()
{
    list<int> l = {80,10, 20, 30, 40, 50, 60, 70,70};
    // l.remove(70);
    l.sort();
    // l.sort(greater<int>());
    l.unique();
   
    for(int val : l)
    {
        cout << val << " ";
    }
    return 0;
}