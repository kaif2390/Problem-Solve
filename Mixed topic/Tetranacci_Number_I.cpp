#include<bits/stdc++.h>
using namespace std;
int main()
{
    
    int n;
    cin >> n;
    int nine_sum = (9*(9+1))/2;
    int d = n / 9;
    int sum2 = nine_sum * d;
    int reminder = n % 9;
    int reminder_sum = (reminder*(reminder + 1)) / 2;
    int total_sum = sum2 + reminder_sum;
    cout <<  total_sum << endl;
    
   

    return 0;
}