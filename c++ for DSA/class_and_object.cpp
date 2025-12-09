#include<bits/stdc++.h>
using namespace std;
class Student
{
    public:
    char name[100];
    int roll;
    double GPA;
    

};
int main()
{
   
    Student kabir,kaif,shushanto;
    cin.getline(kabir.name,100) ; 
    cin >> kabir.roll >> kabir.GPA;
    cin.ignore();
    cin.getline(kaif.name,100) ; 
    cin >> kaif.roll >> kaif.GPA;
   
    // cout << a.name << " " << a.roll << " " << a.GPA << endl;
    // cout << b.name << " " << b.roll << " " << b.GPA << endl;




    
    
    return 0;
}