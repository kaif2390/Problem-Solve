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

void insert_at_head(Node *&head, Node *&tail, int value)
{
    Node *newnode = new Node(value);
    newnode->next = head;
    head = newnode;
    if (tail == NULL)
    {
        tail = head;
    }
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

int size_linked_list(Node *head)
{
    Node *temp = head;
    int total = 0;
    while (temp != NULL)
    {
        total++;
        temp = temp->next;
    }
    return total;
}

void print_linked_list(Node *head)
{
    Node *temp = head;
    while (temp != NULL)
    {
        cout << temp->value << " ";
        temp = temp->next;
    }
    cout << endl;
}

void deletion_linked(Node *&head, Node *&tail, int index)
{
    if (head == NULL)
    {

        return;
    }

    int size = size_linked_list(head);
    if (index >= size)
    {

        return;
    }

    if (index == 0)
    {
        Node *deletenode = head;
        head = head->next;
        delete deletenode;
        if (head == NULL)
        {
            tail = NULL;
        }
        return;
    }
    else
    {
        Node *temp = head;
        for (int i = 0; i < index - 1; i++)
        {
        temp = temp->next;
        }
        Node *deletenode = temp->next;
        temp->next = temp->next->next;

        if (deletenode == tail)
        {
        tail = temp;
        }
        delete deletenode;
    }

   
}

int main()
{
    Node *head = NULL;
    Node *tail = NULL;

    int Q;
    cin >> Q;
    while (Q--)
    {
        int x, v;
        cin >> x >> v;

        if (x == 0)
        {
            insert_at_head(head, tail, v);
        }
        else if (x == 1)
        {
            insert_at_tail(head, tail, v);
        }
        else if (x == 2)
        {
            deletion_linked(head, tail, v);
        }

        print_linked_list(head);
    }

    return 0;
}
