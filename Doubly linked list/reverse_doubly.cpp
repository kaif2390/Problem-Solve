#include<bits/stdc++.h>
using namespace std;
class Node 
{
    public:
    int value;
    Node *next;
    Node *previous;
    Node(int value)
    {
        this->value = value;
        this->next = NULL;
        this->previous = NULL;
    }
};
void insert_at_tail(Node *&head, Node*&tail,int value)
{
   
    Node *newnode =new Node(value);
    if(head == NULL)
    {
        head = newnode;
        tail = newnode;
        return;
    }
    tail->next = newnode;
    newnode->previous = tail;
    tail = newnode;
}
void reverse_doubly(Node *head,Node *tail)
{
    for (Node *i = head, *j = tail; i != j && i->previous != j; i = i->next, j = j->previous) 
    {
        swap(i->value,j->value);
    }
}
void print_forword(Node *head)
{
    Node *temp = head;
    while(temp != NULL)
    {
        cout << temp->value << " ";
        temp = temp->next;
    }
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
    reverse_doubly(head,tail);
    print_forword(head);
    
    return 0;
}