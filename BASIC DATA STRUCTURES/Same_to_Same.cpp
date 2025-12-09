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
void same_to_same(Node*head,Node*head2)
{
    int total = size_linked_list(head);
    int total2 = size_linked_list(head2);
    if(total != total2)
    {
        cout << "NO";
        return;
    }
    Node *temp = head;
    Node * tmp = head2;
    int flag = 1;
    while(temp != NULL)
    {
        if(temp->value != tmp->value)
        {
            flag = 0;
        }
        temp = temp->next;
        tmp = tmp->next;
    }
    if(flag==1)
    {
        cout << "YES";
    }
    else
    {
        cout<< "NO";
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
    Node *head2 = NULL;
    Node *tail2 = NULL;
    int value2;
    while(true)
    {
        cin >> value2;
        if(value2==-1)
        {
            break;
        }
        insert_at_tail(head2,tail2,value2);
    }

    same_to_same(head,head2);

    return 0;
}