#include <bits/stdc++.h>
using namespace std;
class Node
{
public:
    int value;
    Node *next;
    Node(int value)
    {
        this->value = value;
        this->next = NULL;
    }
};
void insert_at_head(Node *&head, int value)
{
    Node *newnode = new Node(value);

    newnode->next = head;
    head = newnode;
}
void insert_at_any_position(Node *&head, int index, int value)
{
    Node *newnode = new Node(value);
    Node *temp = head;
    for (int i = 1; i < index; i++)
    {
        temp = temp->next;
    }
    newnode->next = temp->next;
    temp->next = newnode;
}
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
int  size_linked_list(Node* head)
{
    Node *temp = head;
    int total =0;
    while(temp !=NULL)
    {
        total ++;
        temp = temp->next;

    }
    return total;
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
    int index;
    while(cin >> index >> value)
    {
        int size = size_linked_list(head);
        if(index == 0)
        {
            insert_at_head(head,value);
            print_linked_list(head);
        }
        else if(index == size)
        {
            insert_at_tail(head,tail,value);
            print_linked_list(head);
        }
        else if(index > size)
        {
            cout << "Invalid" << endl;
        }
        else
        {
            insert_at_any_position(head,index,value);
            print_linked_list(head);
        }
    }
    return 0;
}