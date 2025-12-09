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
void insert_at_head(Node *&head,Node *&tail,int value)
{
 
    Node *newnode = new Node(value);
    if(head == NULL)
    {
        head =newnode;
        tail = newnode;
    }
    newnode->next = head;
    head->previous = newnode;
    head = newnode;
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
    insert_at_head(head,tail,100);
    print_forword(head);

    
    return 0;
}