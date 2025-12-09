#include<bits/stdc++.h>
using namespace std;
class Node
{
    public:
    string add;
    Node *next;
    Node *prev;
    Node (string address)
    {
        this->add = address;
        this->next = NULL;
        this->prev = NULL;
    }
};
void insert_at_tail(Node *&head,Node *&tail,string address)
{
    Node *newaddress = new Node(address);
    if(head == NULL)
    {
        head = newaddress;
        tail = newaddress;
        return;
    }
    tail->next = newaddress;
    newaddress->prev = tail;
    tail = newaddress;
}
void find(Node *head,string address,Node *&current)
{
    
    Node *temp = head;
    while(temp != NULL)
    {
        if(temp->add == address)
        {
            current = temp;
            cout << temp->add << endl;
            return;
        }
        temp = temp->next;
    }
    cout << "Not Available" <<endl;
    
}
int main()
{
    Node *head = NULL;
    Node *tail = NULL;
    string address;
    while(true)
    {
        cin >> address;
        if(address == "end")
        {
            break;
        }
        insert_at_tail(head,tail,address);
    }
    int q;
    cin >> q;
    Node *current= head;
    while(q--)
    {
        string cmd;
        cin >> cmd;
       
        if(cmd == "visit")
        {
            string add;
            cin >> add;
            find(head,add,current);
            
        }
        else if(cmd == "prev")
        {
            if(current->prev != NULL)
            {
                current = current->prev;
                cout << current->add << endl;
            }
            else{
                cout << "Not Available" << endl;
            }
        }
        else
        {
            if(current->next != NULL)
            {
                current = current->next;
                cout << current->add << endl;

            }
            else{
                cout << "Not Available" << endl;
            }
        }
    }
    
    return 0;
}