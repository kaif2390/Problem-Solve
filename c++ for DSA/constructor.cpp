#include<bits/stdc++.h>
using namespace std;
class Student
{
    public:
    int roll;
    double gpa;
    int cls;

    Student (int r,double g,int c)
    {
        roll = r;
        gpa = g;
        cls = c;

    }
};
int main()
{
    Student rahim(771089,4.56,10);
    Student Kaif(778451,4.67,4);
    cout <<rahim.roll << " " << rahim.gpa << " " << rahim.cls << endl;
    cout <<Kaif.roll << " " << Kaif.gpa << " " << Kaif.cls << endl;
    
    return 0;
}