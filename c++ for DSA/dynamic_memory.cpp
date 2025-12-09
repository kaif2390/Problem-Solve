#include<bits/stdc++.h>
using namespace std;
int main()
{
    int *a = new int[5];
    for(int i = 0;i<5; i++)
    {
        cin >> a[i];
    }
    int *k=new int [10];
    for(int i =0;i < 10;i++)
    {
        k[i]=a[i];
    }
    delete[] a;
    for(int i =5;i < 10;i++)
    {
        k[i]=i;
    }
    for(int i =0;i < 10;i++)
    {
        cout << k[i] << " ";
    }

    
    
    return 0;
}