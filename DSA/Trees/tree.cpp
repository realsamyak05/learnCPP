#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *left;
    Node *right;

    Node(int x)
    {
        data = x;
        left = nullptr;
        right = nullptr;
    }
};

Node *insertEle(Node *root, int x)
{
    if (root == nullptr)
    {
        root = new Node(x);
        return root;
    }

    if (x < root->data)
    {
        root->left = insertEle(root->left, x);
    }

    else if (x > root->data)
    {
        root->right = insertEle(root->right, x);
    }

    return root;
}

void inorder(Node *root)
{
    if (root == nullptr)
        return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}
int main()
{

    int n;
    cout << "Enter number of elements : ";
    cin >> n;

    Node *root = nullptr;

    while (n--)
    {
        int x;
        cout << "Enter element : ";
        cin >> x;

        root = insertEle(root, x);
    }

    inorder(root);
    cout << endl;
    return 0;
}