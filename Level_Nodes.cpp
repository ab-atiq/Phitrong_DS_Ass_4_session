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

Node *input_tree()
{
    int val;
    cin >> val;
    Node *root;
    if (val == -1)
        root = NULL;
    else
        root = new Node(val);
    queue<Node *> q;
    if (root)
        q.push(root);
    while (!q.empty())
    {
        // 1. ber kore ana
        Node *p = q.front();
        q.pop();

        // 2. oi node ke niye kaj
        int l, r;
        cin >> l >> r;
        Node *myLeft, *myRight;
        if (l == -1)
            myLeft = NULL;
        else
            myLeft = new Node(l);
        if (r == -1)
            myRight = NULL;
        else
            myRight = new Node(r);

        p->left = myLeft;
        p->right = myRight;

        // 3. children push kora
        if (p->left)
            q.push(p->left);
        if (p->right)
            q.push(p->right);
    }
    return root;
}
int x;
vector<int> v;
void level_order(Node *root)
{
    if (root == NULL)
    {
        // cout << "No Tree";
        return;
    }
    queue<pair<Node *, int>> q;
    q.push({root, 0});
    while (!q.empty())
    {
        // 1.  ber kore ana
        Node *f = q.front().first;
        int paretn_level = q.front().second;
        q.pop();

        // 2.  oi node ke niye kaj
        if (paretn_level == x)
            // cout << f->val << " ";
            v.push_back(f->val);

        // 3.  children push kora
        if (f->left)
            q.push({f->left, paretn_level + 1});
        if (f->right)
            q.push({f->right, paretn_level + 1});
    }
}

int main()
{
    Node *root = input_tree();
    cin >> x;

    // if(max_height>x){
    //     cout << "Invalid" << endl;
    // }{
    //     level_order(root);
    // }

    level_order(root);

    if (v.size() == 0)
    {
        cout << "Invalid" << endl;
    }
    else
    {
        for (int val : v)
        {
            cout << val << " ";
        }
    }
    return 0;
}

