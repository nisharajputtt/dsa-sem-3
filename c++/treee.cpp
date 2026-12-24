#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int value) {
        data = value;
        left = NULL;
        right = NULL;
    }
};

// Create Binary Tree
Node* createTree() {
    int value;
    cin >> value;

    if (value == -1)
        return NULL;

    Node* root = new Node(value);

    cout << "Enter left child of " << value << ": ";
    root->left = createTree();

    cout << "Enter right child of " << value << ": ";
    root->right = createTree();

    return root;
}

// Preorder: Root -> Left -> Right
void preorder(Node* root) {
    if (root == NULL)
        return;

    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}

// Inorder: Left -> Root -> Right
void inorder(Node* root) {
    if (root == NULL)
        return;

    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

// Postorder: Left -> Right -> Root
void postorder(Node* root) {
    if (root == NULL)
        return;

    postorder(root->left);
    postorder(root->right);
    cout << root->data << " ";
}

// Count Leaf Nodes
int leafCount(Node* root) {
    if (root == NULL)
        return 0;

    // Node having no child = Leaf Node
    if (root->left == NULL && root->right == NULL)
        return 1;

    return leafCount(root->left) + leafCount(root->right);
}

// Count Internal Nodes
int internalCount(Node* root) {
    if (root == NULL)
        return 0;

    // Leaf node is not an internal node
    if (root->left == NULL && root->right == NULL)
        return 0;

    return 1 + internalCount(root->left) + internalCount(root->right);
}

int main() {

    cout << "Enter root node: ";
    Node* root = createTree();

    cout << "\nPreorder Traversal: ";
    preorder(root);

    cout << "\nInorder Traversal: ";
    inorder(root);

    cout << "\nPostorder Traversal: ";
    postorder(root);

    cout << "\nLeaf Count: " << leafCount(root);

    cout << "\nInternal Node Count: " << internalCount(root);

    return 0;
}