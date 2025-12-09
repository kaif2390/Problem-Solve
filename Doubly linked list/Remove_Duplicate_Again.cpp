#include<bits/stdc++.h>
using namespace std;
int main()
{
    list<int> li;
    int val;
    while(cin >> val && val != -1){
        li.push_back(val);
    }
   li.sort();
   li.unique();

    for(int value : li)
    {
        cout << value << " ";
    }


    return 0;
}