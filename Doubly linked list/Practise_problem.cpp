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
void printin_forward(Node *head)
{
    Node *temp = head;
    while (temp != NULL)
    {
        cout << temp->value << " ";
        temp = temp->next;
    }
    cout << endl;
}
bool same(Node *head, Node *newhead)
{
    if (head == NULL || newhead == NULL)
    {
        return false;
    }
    Node *temp = head;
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
    Node *newhead = NULL;
    Node *newtail = NULL;
    int val;
    while (true)
    {
        cin >> val;
        if (val == -1)
        {
            break;
        }
        insert_at_tail(newhead, newtail, val);
    }
    if (same(head, newhead))
    {
        cout << "YES";
    }
    else
    {
        cout << "NO";
    }

    return 0;
}