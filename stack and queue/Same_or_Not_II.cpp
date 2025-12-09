#include <bits/stdc++.h>
using namespace std;


class myStack
{
    public:
        vector<int> v;

        void push(int val)
        {
            v.push_back(val);
        }

        void pop()
        {
            v.pop_back();
        }

        int top()
        {
            return v.back();
        }

        int size()
        {
            return v.size();
        }

        bool empty()
        {
            return v.empty();
        }
    
};


class Node
{
    public:
        int val;
        Node* next;
    Node(int val)
    {
        this->val = val;
        this->next = NULL;

    }
};

class myQueue
{
    public:
    Node* head = NULL;
    Node* tail = NULL;
    int sz = 0;

    void push(int val)    
    {
        sz++;
        Node* newNode = new Node(val);

        if(head == NULL)
        {
            head = newNode;
            tail = newNode;
            return;
        }
        tail->next = newNode;
        tail = newNode;
    }

    void pop()
    {
        sz--;
        Node* deleteNode = head;
        head = head->next;
        delete deleteNode;
        if(head == NULL)
        {
            tail = NULL;
        }
    }

    int front()
    {
        return head->val;
    }

    int back()
    {
        return tail->val;
    }

    int size()
    {
        return sz;
    }

    bool empty()
    {
        return head == NULL;
    }

};


int main()
{
    int N, M;
    cin >> N >> M;

    myStack st;
    myQueue q;

    for(int i=0; i<N; i++)
    {
        int val;
        cin >> val;
        st.push(val);
    }

    for(int i=0; i<M; i++)
    {
        int val;
        cin >> val;
        q.push(val);
    }

    int flag = 1;
    while(!st.empty() && !q.empty())
    {
        if(st.top() != q.front())
        {
            flag = 0;
            break;
        }
        st.pop();
        q.pop();
    }

    if(st.size() != q.size())
    {
        flag = 0;
    }

    if(flag == 1)
    {
        cout << "YES";
    }
    else
    {
        cout << "NO";
    }
    

    
    return 0;
}