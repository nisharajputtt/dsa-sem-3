void leafnode(Node *p) {
    if (p == NULL)
        return 0;

    if (p->left == NULL && p->right == NULL)
        return 1;

    else
        return leafnode(p->left) + leafnode(p->right);
   
}

void internalnode(Node *p) {
    if (p == NULL)
        return 0;

    if (p->left != NULL || p->right != NULL)
        return 1;

    else
        return internalnode(p->left) + internalnode(p->right);
}

void onechildnode(Node *p) {
    if (p == NULL)
        return 0;

    if ((p->left != NULL && p->right == NULL) || (p->left == NULL && p->right != NULL))
        count++;

    else
        return count + onechildnode(p->left) + onechildnode(p->right);
}

void twochildnode(Node *p) {
    if (p == NULL)
        return 0;

    if (p->left != NULL && p->right != NULL)
        count++;

    else
        return count + twochildnode(p->left) + twochildnode(p->right);
}

void totalnode(Node *p) {
    if (p == NULL)
        return 0;

    else
        return 1 + totalnode(p->left) + totalnode(p->right);
}