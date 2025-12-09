#include <bits/stdc++.h>
using namespace std;

bool flag;

void rec(long long n, long long val) 
{
    if (n > val) return; 
    if (n == val) 
    {
        flag = true;
        return;
    }
    
    rec(n * 10, val); 
    rec(n * 20, val);
}

int main() 
{
    int t;
    cin >> t;
    
    while (t--) 
    {
        long long n;
        cin >> n;
        
        flag = false;
        rec(1, n); 
        
        if (flag) 
            cout << "YES" << endl;
        else 
            cout << "NO" << endl;
    }
    
    return 0;
}
