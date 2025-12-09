#include <bits/stdc++.h>
using namespace std;
int main()
{
    list<int> li;
    int q;
    cin >> q;
    while (q--)
    {
        int x, v;
        cin >> x >> v;
        if (x == 0)
        {
            li.push_front(v);
        }
        else if (x == 1)
        {
            li.push_back(v);
        }
        else if (x == 2)
        {
            if (v >= 0 && v < li.size())
            {
                li.erase(next(li.begin(), v));
            }
        }
        cout << "L -> ";
        for (int val : li)
        {
            cout << val << " ";
        }
        cout << endl;

        cout << "R -> ";
        for (auto it = li.end(); it != li.begin();)
        {
            --it;
            cout << *it << " ";
        }
        cout << endl;
    }
    return 0;
}