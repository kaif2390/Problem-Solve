#include<bits/stdc++.h>
using namespace std;

class Node 
{
    public:
    int val;
    Node *left;
    Node *right;
    Node (int val)
    {
        this->val = val;
        this->left = NULL;
        this->right = NULL;
    }
};
Node * input_binary()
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
int total_node(Node *root){
    if(root == NULL){
        return 0;
    }
    int l = total_node(root->left);
    int r = total_node(root->right);
    return l + r + 1;
}
int height(Node *root)
{
    if(root == NULL){
        return 0;
    }
    if(root->left == NULL && root->right == NULL){
        return 1;
    }
    int l = height(root->left);
    int r = height(root->right);
    return max(l,r) + 1;
}
int main()
{
    Node *root = input_binary();
    int h = height(root);
    int total_node_tree = total_node(root);
    if (total_node_tree == (pow(2, h) - 1)) {
        cout << "YES" << endl;
    } 
    else {
        cout << "NO" << endl;
    }

    return 0;
}