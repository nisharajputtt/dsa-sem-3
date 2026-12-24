
#include <iostream>
#include <string>
using namespace std;

// Binary Search Tree
class Node {
public:
    int data;
    Node *left, *right;

    Node(int value) {
        data = value;
        left = right = NULL;
    }
};

Node* insertBST(Node* root, int value) {
    if (root == NULL)
        return new Node(value);

    if (value < root->data)
        root->left = insertBST(root->left, value);
    else if (value > root->data)
        root->right = insertBST(root->right, value);

    return root;
}

bool searchBST(Node* root, int value) {
    if (root == NULL)
        return false;

    if (root->data == value)
        return true;

    if (value < root->data)
        return searchBST(root->left, value);

    return searchBST(root->right, value);
}

Node* findMin(Node* root) {
    while (root->left != NULL)
        root = root->left;

    return root;
}

Node* deleteBST(Node* root, int value) {
    if (root == NULL)
        return root;

    if (value < root->data)
        root->left = deleteBST(root->left, value);

    else if (value > root->data)
        root->right = deleteBST(root->right, value);

    else {
        if (root->left == NULL) {
            Node* temp = root->right;
            delete root;
            return temp;
        }

        else if (root->right == NULL) {
            Node* temp = root->left;
            delete root;
            return temp;
        }

        Node* temp = findMin(root->right);
        root->data = temp->data;
        root->right = deleteBST(root->right, temp->data);
    }

    return root;
}

void inorder(Node* root) {
    if (root != NULL) {
        inorder(root->left);
        cout << root->data << " ";
        inorder(root->right);
    }
}

// Trie
class TrieNode {
public:
    TrieNode* child[26];
    bool isEnd;

    TrieNode() {
        for (int i = 0; i < 26; i++)
            child[i] = NULL;

        isEnd = false;
    }
};

class Trie {
    TrieNode* root;

public:
    Trie() {
        root = new TrieNode();
    }

    void insert(string word) {
        TrieNode* current = root;

        for (char ch : word) {
            int index = ch - 'a';

            if (current->child[index] == NULL)
                current->child[index] = new TrieNode();

            current = current->child[index];
        }

        current->isEnd = true;
    }

    bool search(string word) {
        TrieNode* current = root;

        for (char ch : word) {
            int index = ch - 'a';

            if (current->child[index] == NULL)
                return false;

            current = current->child[index];
        }

        return current->isEnd;
    }

    bool prefixSearch(string prefix) {
        TrieNode* current = root;

        for (char ch : prefix) {
            int index = ch - 'a';

            if (current->child[index] == NULL)
                return false;

            current = current->child[index];
        }

        return true;
    }
};

int main() {
    Node* root = NULL;
    Trie t;

    // BST Operations
    root = insertBST(root, 50);
    root = insertBST(root, 30);
    root = insertBST(root, 70);
    root = insertBST(root, 20);
    root = insertBST(root, 40);

    cout << "BST Inorder: ";
    inorder(root);

    cout << "\nSearch 40: ";
    cout << (searchBST(root, 40) ? "Found" : "Not Found");

    root = deleteBST(root, 30);

    cout << "\nBST After Deletion: ";
    inorder(root);

    // Trie Operations
    t.insert("apple");
    t.insert("app");
    t.insert("bat");
    t.insert("ball");

    cout << "\n\nTrie Search apple: ";
    cout << (t.search("apple") ? "Found" : "Not Found");

    cout << "\nTrie Search cat: ";
    cout << (t.search("cat") ? "Found" : "Not Found");

    cout << "\nPrefix Search ap: ";
    cout << (t.prefixSearch("ap") ? "Found" : "Not Found");

    return 0;
}
