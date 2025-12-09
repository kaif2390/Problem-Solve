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
};
void print_linked_list(Node *head)
{
    Node *temp = head;
    while (temp != NULL)
    {
        cout << temp->value << " ";
        temp = temp->next;
    }
};
int size_count(Node *head)
{
    Node *temp = head;
    int counter = 0;
    while (temp != NULL)
    {
        counter++;
        temp = temp->next;
        
    }
    return counter;
};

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
    
    int freq[101]={0};
   
    int flag =0;
    Node *temp = head;
    while(temp != NULL)
    {
        freq[temp->value] +=1;
        temp = temp->next;
    }
    for(int i = 0;i<101;i++)
    {
        if(freq[i]>1)
        {
            flag = 1;
            break;
        }
    }
    if(flag==1)
    {
        cout << "YES";
    }
    else
    {
        cout << "NO";
    }

    return 0;
}