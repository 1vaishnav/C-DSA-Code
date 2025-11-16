#include <iostream>
#include <string>
using namespace std;

class node {
public:
    string key;
    string value;
    int ht;
    node* left;
    node* right;
public:
    node() {
        left = right = NULL;
        ht = 0;
    }
};

class AVL {
public:
    node* root;
public:
    AVL() {
        root = NULL;
    }
    node* insert(node* temp, string key, string value);
    int height(node* t);
    node* rotate_right(node* y);
    node* rotate_left(node* x);
    node* ll(node* x);
    node* rr(node* x);
    node* rl(node* x);
    node* lr(node* x);
    int bf(node* t);
    void inorder(node* temp);
};

node* AVL::rotate_right(node* x) {
    node* y = x->left;
    x->left = y->right;
    y->right = x;
    x->ht = height(x);
    y->ht = height(y);
    return y;
}

node* AVL::rotate_left(node* x) {
    node* y = x->right;
    x->right = y->left;
    y->left = x;
    x->ht = height(x);
    y->ht = height(y);
    return y;
}

node* AVL::ll(node* x) {
    if (x == NULL)
        return NULL;
    else
        return rotate_right(x);
}

node* AVL::rr(node* x) {
    if (x == NULL)
        return NULL;
    else
        return rotate_left(x);
}

node* AVL::lr(node* x) {
    x->left = rotate_left(x->left);
    return rotate_right(x);
}

node* AVL::rl(node* x) {
    x->right = rotate_right(x->right);
    return rotate_left(x);
}

int AVL::bf(node* t) {
    if (t == NULL)
        return 0;
    int left_ht = (t->left == NULL) ? -1 : t->left->ht;
    int right_ht = (t->right == NULL) ? -1 : t->right->ht;
    return left_ht - right_ht;
}

int AVL::height(node* t) {
    if (t == NULL)
        return -1;
    else
        return max(height(t->left), height(t->right)) + 1;
}

node* AVL::insert(node* root, string key, string value) {
    if (root == NULL) {
        root = new node;
        root->key = key;
        root->value = value;
        root->ht = 0;
        return root;
    } else {
        if (key < root->key) {
            root->left = insert(root->left, key, value);
            if (bf(root) == 2) {
                if (key < root->left->key)
                    root = ll(root);
                else
                    root = lr(root);
            }
        } else {
            root->right = insert(root->right, key, value);
            if (bf(root) == -2) {
                if (key > root->right->key)
                    root = rr(root);
                else
                    root = rl(root);
            }
        }
    }
    return root;
}

void AVL::inorder(node* temp) {
    if (temp == NULL)
        return;
    inorder(temp->left);
    cout << "Key: " << temp->key << ", Value: " << temp->value << endl;
    inorder(temp->right);
}

int main() {
    AVL tree;
    
    // Insert some nodes
    tree.root = tree.insert(tree.root, "5", "Value 5");
    tree.root = tree.insert(tree.root, "3", "Value 3");
    tree.root = tree.insert(tree.root, "7", "Value 7");
    tree.root = tree.insert(tree.root, "2", "Value 2");
    tree.root = tree.insert(tree.root, "4", "Value 4");
    tree.root = tree.insert(tree.root, "6", "Value 6");
    tree.root = tree.insert(tree.root, "8", "Value 8");

    // Perform inorder traversal to display the tree
    cout << "Inorder traversal:" << endl;
    tree.inorder(tree.root);

    return 0;
}

