#include<bits/stdc++.h>
using namespace std;

class Student
{
    public:
    int ID;
    char name[100];  
    char section;
    int total_number;
};

int main()
{
    int t;
    cin >> t;
    
    while(t--)
    {
        Student sakib, rakib, akib;

       
        cin >> sakib.ID >> sakib.name >> sakib.section >> sakib.total_number;
        cin >> rakib.ID >> rakib.name >> rakib.section >> rakib.total_number;
        cin >> akib.ID >> akib.name >> akib.section >> akib.total_number;

      
        Student First = sakib;

        
        if(rakib.total_number > First.total_number || 
           (rakib.total_number == First.total_number && rakib.ID < First.ID))
        {
            First = rakib;
        }

        
        if(akib.total_number > First.total_number || 
           (akib.total_number == First.total_number && akib.ID < First.ID))
        {
            First = akib;
        }

        
        cout << First.ID << " " << First.name << " " << First.section << " " << First.total_number << endl;
    }
    return 0;

}