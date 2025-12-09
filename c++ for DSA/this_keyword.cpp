#include<bits/stdc++.h>
using namespace std;
class Student
{
    public:
    int roll;
    double gpa;
    int cls;

    Student (int roll,double gpa,int cls)
    {
        (*this).roll = roll;
        (*this).gpa = gpa;
        (*this).cls = cls;

    }
};
Student *fun()
{
    Student *rahim = new Student(771089,4.56,10);
    Student *Kaif = new Student (778451,4.67,4);
    return rahim;
    return Kaif;
    
}
int main()
{
    Student* obj=fun();
    Student *object =fun();
    
    cout <<obj->roll << " " << obj->gpa << " " << obj->cls << endl;
    cout <<object->roll << " " << object->gpa << " " << object->cls << endl;
    
    return 0;
}