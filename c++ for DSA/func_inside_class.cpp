#include<bits/stdc++.h>
using namespace std;
class Student
{
    public:
    string name;
    int roll;
    int english;
    int math;
    Student(string name,int roll,int english,int math)
    {
        this->name = name;
        this->roll = roll;
        this->english = english;
        this->math = math;
    }
    void total()
    {
        cout << "Total mark of "<< name << "=" << english + math << endl;
    }
};
int main()
{
    Student kaif("saleh evna kaif",778451,96,98);
    kaif.total();
  

    
    return 0;
}