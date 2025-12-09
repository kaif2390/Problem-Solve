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
int height(Node *root)
{
    if (root == NULL)
    {
        return 0;
    }
    if (root->left == NULL && root->right == NULL)
    {
        return 1;
    }
    int l = height(root->left);
    int r = height(root->right);
    return max(l, r) + 1;
}
void level_Node_print(Node *root, int x)
{
    int h = height(root);
    if (x >= h || root == NULL)
    {
        cout << "Invalid" << endl;
        return;
    }

    queue<pair<Node *, int>> q;
    if (root)
    {
        q.push({root, 0});
    }

    while (!q.empty())
    {
        pair<Node *, int> p = q.front();
        q.pop();
        Node *node = p.first;
        int level = p.second;

        if (level == x)
        {
            cout << node->val << " ";
        }
        if (node->left)
        {
            q.push({node->left, level + 1});
        }
        if (node->right)
        {
            q.push({node->right, level + 1});
        }
    }
   
}

int main()
{
    Node *root = input_binary();
    int l;
    cin >> l;
    level_Node_print(root, l);
    return 0;
}