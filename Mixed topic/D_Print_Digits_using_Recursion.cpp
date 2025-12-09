#include <bits/stdc++.h>
using namespace std;

void rec(long long int n)
{
    if (n < 10) 
    {
        cout << n << " ";
        return;
    }

    rec(n / 10);
    cout << n % 10 << " "; 
}

int main()
{
    int T;
    cin >> T;  

    while (T--)
    {
        long long int N;
        cin >> N;
        rec(N);
        cout << endl;
    }

    return 0;
}
