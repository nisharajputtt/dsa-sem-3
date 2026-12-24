#include <iostream>
using namespace std;
struct Node {
    int data;
    Node *left;
    Node *right;

};
create(int x){
    node *newnode = new Node();
    cout<<"enter (-1) for no data";
    if(x==-1){
        return NULL;
    }
    else{
        newnode->data=x;
        cout<<"enter left child ";
        newnode->left=create();
        cout<<"enter right child ";
        newnode->right=create();
    }
    return newnode;
    int main(){
        node* root=NULL;
        preorder(root);
        inorder(root);
        postorder(root);
    }

}