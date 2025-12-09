#include <bits/stdc++.h>
using namespace std;
int main()
{
    list<int> l = {1, 2, 3, 4,6,7,8,9, 4, 5};
    list<int> l2;
    // value copy kora hoy eivabe....
    // l2.assign ( l.begin(),l.end());
    //2: push back ,push fornt 
    // l.push_back(300);
    // l.push_front(400);
    // delete head,tail 
    // l.pop_back ();
    // l.pop_front ();
    // any position
    // cout<< *next(l.begin(),3) << endl;
    // l.insert(next(l.begin(),3),100);
    // l.erase(next(l.begin(),2),next(l.begin(),7));
    replace(l.begin(),l.end(),4,100);
    auto it  = find(l.begin(),l.end(),1200);
    if(it == l.end())
    {
        cout << "not found" << endl;
    }
    else
    {
        cout << "found" << endl;
    }
    
 
    for(int value : l)
    {
        cout << value << " ";
    }

   
    return 0;
}