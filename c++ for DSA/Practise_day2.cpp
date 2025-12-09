#include<bits/stdc++.h>
using namespace std;
class Student
{
    public:
    char name[1001];
    int roll;
    char section;
    int math_mark;
    int cls;
    

};
class Cricketer
{
    public:
    int jersey_no;
    char country[1001];

};


int main()
{
    Student kaif,rakib,sakib;
    cin.getline(kaif.name,1001);
    cin >> kaif.roll >> kaif.section >> kaif.math_mark >> kaif.cls;  
    cin.ignore();
    cin.getline(rakib.name,1001);
    cin >> rakib.roll >> rakib.section >> rakib.math_mark >> rakib.cls;
    cin.ignore();
    cin.getline(sakib.name,1001);
    cin >> sakib.roll >> sakib.section >> sakib.math_mark >> sakib.cls;  

    if(kaif.math_mark > rakib.math_mark && kaif.math_mark > sakib.math_mark)
    {
        cout << kaif.math_mark <<endl;
    }
    else if(rakib.math_mark > kaif.math_mark && rakib.math_mark > sakib.math_mark )
    {
        cout << rakib.math_mark << endl;
    }
    else
    {
        cout << sakib.math_mark << endl;
    }
    return 0;
}


