#include <bits/stdc++.h>
using namespace std;

class Node
{
public:
    int val;
    Node *left;
    Node *right;
    Node(int val)
    {
        this->val = val;
        this->left = NULL;
        this->right = NULL;
    }
};

Node *input_binary()
{
   int val;
    cin >> val;
    Node *root;
    if (val == -1)
        root = NULL;
    else
        root = new Node(val);
    queue<Node *> q;
    if (root != NULL)
        q.push(root);
    while (!q.empty())
    {
        Node *p = q.front();
        q.pop();
        int l, r;
        cin >> l >> r;
        Node *myl, *myr;
        if (l == -1)
            myl = NULL;
        else
            myl = new Node(l);
        if (r == -1)
            myr = NULL;
        else
            myr = new Node(r);
        p->left = myl;
        p->right = myr;
        if (p->left)
            q.push(p->left);
        if (p->right)
            q.push(p->right);
    }
    return root;
}

void print_outer_tree(Node *root)
{
    if (root == NULL)
        return;

    if (root->left)
        print_outer_tree(root->left);
    else if (root->right)
        print_outer_tree(root->right);

    cout << root->val << " ";
}

void print_right_side(Node *root)
{
    if (root == NULL)
        return;

    cout << root->val << " ";

    if (root->right)
        print_right_side(root->right);
    else if (root->left)
        print_right_side(root->left);
}

int main()
{
    Node *root = input_binary();

    if (root->left)
        print_outer_tree(root->left);

    cout << root->val << " ";

    if (root->right)
        print_right_side(root->right);

    return 0;
}
