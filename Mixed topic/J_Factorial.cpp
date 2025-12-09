#include<bits/stdc++.h>
using namespace std;
long long int rec(int n)
{
    if(n==1)
    {
        return n;
    }
    long long int digit = rec(n-1);
    return digit * n;


}
int main()
{
    int n;
    cin >> n;
    cout << rec(n);
    return 0;
}