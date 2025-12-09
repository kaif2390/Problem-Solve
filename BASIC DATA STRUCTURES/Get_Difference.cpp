#include<bits/stdc++.h>
using namespace std;
class Node
{
    public:
    int value;
    Node*next;
    Node(int value)
    {
        this->value = value;
        this->next = NULL;
    }
};
void insert_at_tail(Node *&head, Node *&tail, int value)
{
    Node *newnode = new Node(value);
    if (head == NULL)
    {
        head = newnode;
        tail = newnode;
        return;
    }
    tail->next = newnode;
    tail = newnode;
}

int Maximum_value(Node *head)
{
    int maximum = INT_MIN;
    for(Node * temp = head;temp !=NULL;temp=temp->next)
    {
        if(temp->value > maximum)
        {
            maximum = temp->value;
        }
    }
    return maximum;
}
int Minimum_value(Node *head)
{
    int minimum = INT_MAX;
    for(Node * temp = head;temp !=NULL;temp=temp->next)
    {
        if(temp->value < minimum)
        {
            minimum = temp->value;
        }
    }
    return minimum;
}
void print_linked_list(Node *head)
{
    Node *temp = head;
    while(temp != NULL)
    {
        cout << temp->value <<" ";
        temp = temp->next;
    }
    cout << endl;
}
int main()
{
    Node *head = NULL;
    Node *tail = NULL;
    int value;
    while(true)
    {
        cin >> value;
        if(value==-1)
        {
            break;
        }
        insert_at_tail(head,tail,value);
    }
   
    int max= Maximum_value(head);
    int min = Minimum_value(head);
    int defferent = max - min;
    cout<<defferent ;

    

    return 0;
}