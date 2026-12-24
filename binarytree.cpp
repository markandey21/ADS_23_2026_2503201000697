#include<iostream>
using namespace std;

class node {
public:
    int data;
    node* left;
    node* right;

    node(int value) {
        data = value;
        left = NULL;
        right = NULL;
    }
};

class BST {
public:
    node* root;

    BST() {
        root = NULL;
    }

    node* insert(node* root, int value) {
        if(root == NULL) {
            return new node(value);
        }

        if(value < root->data) {
            root->left = insert(root->left, value);
        }
        else if(value > root->data) {
            root->right = insert(root->right, value);
        }

        return root;
    }

    void inorder(node* root) {
        if(root == NULL) {
            return;
        }

        inorder(root->left);
        cout << root->data << " ";
        inorder(root->right);
    }
};

int main() {
    BST tree;

    tree.root = tree.insert(tree.root, 50);
    tree.root = tree.insert(tree.root, 30);
    tree.root = tree.insert(tree.root, 70);
    tree.root = tree.insert(tree.root, 20);
    tree.root = tree.insert(tree.root, 40);
    tree.root = tree.insert(tree.root, 60);
    tree.root = tree.insert(tree.root, 80);

    cout << "Inorder Traversal: ";
    tree.inorder(tree.root);

    return 0;
}
