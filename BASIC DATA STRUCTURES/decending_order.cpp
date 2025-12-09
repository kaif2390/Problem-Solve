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
void Decending_order(Node *head)
{
    
    for(Node * temp = head;temp->next !=NULL;temp=temp->next)
    {
        for(Node *tmp =temp->next;tmp !=NULL;tmp =tmp->next)
        {
            if(temp->value < tmp->value)
            {
                swap(temp->value,tmp->value);
            }
            
        }
    }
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
    Decending_order(head);
    print_linked_list(head);  

    

    return 0;
}