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

void insert_at_head(Node *&head, Node *&tail, int value)
{
    Node *newnode = new Node(value);
    if (head == NULL)
    {

        head = newnode;
        tail = newnode;
    }
    else
    {

        newnode->next = head;
        head->previous = newnode;
        head = newnode;
    }
}

void insert_at_tail(Node *&head, Node *&tail, int value)
{
    Node *newnode = new Node(value);
    if (head == NULL)
    {

        head = newnode;
        tail = newnode;
    }
    else
    {

        tail->next = newnode;
        newnode->previous = tail;
        tail = newnode;
    }
}

void insert_at_any_position(Node *&head, Node *&tail, int index, int value, int &size)
{
    if (index < 0 || index > size)
    {
        cout << "Invalid" << endl;
        return;
    }

    if (index == 0)
    {
        insert_at_head(head, tail, value);
        size++;
    }
    else if (index == size)
    {
        insert_at_tail(head, tail, value);
        size++;
    }
    else
    {
        Node *temp = head;
        for (int i = 0; i < index - 1; i++)
        {
            temp = temp->next;
        }
        Node *newnode = new Node(value);
        newnode->next = temp->next;
        if (temp->next != NULL)
        {
            temp->next->previous = newnode;
        }
        temp->next = newnode;
        newnode->previous = temp;
        size++;
    }
}

void print_forword(Node *head)
{

    Node *temp = head;
    cout << "L -> ";
    while (temp != NULL)
    {
        cout << temp->value << " ";
        temp = temp->next;
    }
    cout << endl;
}

void print_back(Node *tail)
{

    Node *temp = tail;
    cout << "R -> ";
    while (temp != NULL)
    {
        cout << temp->value << " ";
        temp = temp->previous;
    }
    cout << endl;
}

int main()
{
    Node *head = NULL;
    Node *tail = NULL;
    int size = 0;
    int q;
    cin >> q;

    while (q--)
    {
        int x, v;
        cin >> x >> v;
        insert_at_any_position(head, tail, x, v, size);
        if (x >= 0 && x <= size)
        {
            print_forword(head);
            print_back(tail);
        }
    }

    return 0;
}
