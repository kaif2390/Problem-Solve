#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int ten_sum = n*(n+1)/2;
    int gun_hobe = n / 10;
    int sum1 = ten_sum* gun_hobe;
    int d = gun_hobe * 10;
    int baki = n - d;
    int sum2 = (baki*(baki+1))/2;
    int total_sum = sum1 + sum2;
    cout << total_sum << endl;

    return 0;
}