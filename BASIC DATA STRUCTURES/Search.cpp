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
void search(Node *head, int value)
{
    int index = 0;
    
    for (Node *temp = head; temp != NULL; temp = temp->next)
    {

        if (temp->value == value)
        {
            cout << index << endl;
            return;
        }
        index++;
        
    }
    cout<<"-1" << endl;
    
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
int main()
{

    int t;
    cin >> t;
    while (t--)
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
        int val;
        cin >> val;
        search(head,val);
    }

    return 0;
}