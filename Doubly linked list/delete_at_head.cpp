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
void delet_at_head(Node *&head,Node *tail)
{
    
    Node *deletenode = head;
    head = head->next;
    delete deletenode;
    if(head == NULL)
    {
        tail = NULL;
    }
    head->previous = NULL;
    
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
    delet_at_head(head,tail);
    delet_at_head(head,tail);

    print_forword(head);

    
    return 0;
}