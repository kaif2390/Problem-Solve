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

void duplicate_delete(Node *head)
{
    for (Node *temp = head; temp != NULL; temp = temp->next)
    {
        Node *prev = temp; 
        for (Node *tmp = temp->next; tmp != NULL;)
        {
            if (temp->value == tmp->value)
            {
                
                Node *duplicate_node = tmp;
                prev->next = tmp->next; 
                tmp = tmp->next; 
                delete duplicate_node; 
            }
            else
            {
               
                prev = tmp;
                tmp = tmp->next;
            }
        }
    }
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

    duplicate_delete(head);

    
    print_linked_list(head);

    return 0;
}
