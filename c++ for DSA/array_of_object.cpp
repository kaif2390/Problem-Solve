#include<bits/stdc++.h>
using namespace std;
class Student 
{
    public:
    string name;
    int cls;
    int mark;

};
int main()
{
    int n;
    cin >> n;
    Student arr[n];
    for(int i =0;i<n;i++)
    {
        cin >> arr[i].name >> arr[i].cls >> arr[i].mark ;
    }
    Student min;
    min.mark = INT_MAX;
    for(int i=0;i<n;i++)
    {
        if(arr[i].mark < min.mark)
        {
            min = arr[i];
        }
    }
    cout << min.name << " " << min.cls << " " << min.mark << endl;

    return 0;
}