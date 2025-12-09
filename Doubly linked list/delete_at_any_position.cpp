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
void delete_at_tail(Node *&head,int position)
{
    Node *temp =head;
    for(int i=1;i<position;i++)
    {
        temp =temp->next;
    }
    Node *deletenode = temp->next;
    temp->next = temp->next->next;
    temp->next->previous = temp;
    delete deletenode;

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
    delete_at_tail(head,1);
   
    print_forword(head);

    
    return 0;
}