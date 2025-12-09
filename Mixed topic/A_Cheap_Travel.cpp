#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,m,a,b;
    cin >> n >> m >> a >> b;
    int option1 = n * a;
    int option2 = ((n/m)*b+(n%m) * a);
    int ticket_need = n/m;
    if(n % m != 0)
    {
        ticket_need++;
    }
    int option3 = ticket_need * b;
    int res = min({option1,option2,option3});
    cout << res << endl;
    return 0;
}