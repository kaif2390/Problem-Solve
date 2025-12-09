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
    int val;
    Node *head1 = NULL;
    Node *tail2 = NULL;
    while(true)
    {
        cin >> val;
        if(val==-1)
        {
            break;
        }
        insert_at_tail(head1,tail2,val);
    }
    int size1 = size_linked_list(head);
    int size2 = size_linked_list(head1);
    if(size1==size2)
    {
        cout << "YES";
    }
    else
    {
        cout << "NO";
    }
    

    return 0;
}