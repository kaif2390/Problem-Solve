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
void insert_at_any_position(Node *head,int position,int value)
{
    Node *newnode = new Node(value);
    Node *temp= head;
    
    for(int i= 1;i<position;i++)
    {
        temp = temp->next;
    }
    newnode->next = temp->next;
    temp->next->previous =  newnode;
    temp->next = newnode;
    newnode->previous = temp;
    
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
    Node *head = new Node(10);
    Node *a = new Node(20);
    Node *tail = new Node(30);
    head->next = a;
    a->previous = head;
    a->next = tail;
    tail->previous = a;
    insert_at_any_position(head,2,200);
    insert_at_any_position(head,1,100);
    print_forword(head);

    
    return 0;
}