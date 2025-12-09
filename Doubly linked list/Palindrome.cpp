#include <bits/stdc++.h>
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
    newnode->previous = tail;
    tail = newnode;
}
void reverse(Node *head, Node *tail)
{
    for (Node *i = head, *j = tail; i != j && i->previous != j; i = i->next, j = j->previous)
    {
        swap(i->value, j->value);
    }
}
bool palidrome(Node *head)
{
    Node *newhead = NULL;
    Node *newtail = NULL;
    Node *temp = head;
    while (temp != NULL)
    {
        insert_at_tail(newhead, newtail, temp->value);
        temp = temp->next;
    }
    reverse(newhead, newtail);
    temp = head;
    Node *tmp = newhead;
    while (temp != NULL && tmp != NULL)
    {
        if (temp->value != tmp->value)
        {
            return false;
        }
        temp = temp->next;
        tmp = tmp->next;
    }
    return true;
}
int main()
{
    Node *head = NULL;
    Node *tail = NULL;
    int value;
    while (true)
    {
        cin >> value;
        if (value == -1)
        {
            break;
        }
        insert_at_tail(head, tail, value);
    }
    if(palidrome(head))
    {
        cout << "YES";
    }
    else
    {
        cout << "NO";
    }
    return 0;
}