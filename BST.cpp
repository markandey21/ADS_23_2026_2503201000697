
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node *left, *right;
    Node(int x) {
        data = x;
        left = right = NULL;
    }
};

Node* insert(Node* root, int x) {
    if (root == NULL) return new Node(x);
    if (x < root->data)
        root->left = insert(root->left, x);
    else
        root->right = insert(root->right, x);
    return root;
}

Node* minimum(Node* root) {
    while (root->left != NULL)
        root = root->left;
    return root;
}

Node* maximum(Node* root) {
    while (root->right != NULL)
        root = root->right;
    return root;
}

Node* successor(Node* root, int x) {
    Node* ans = NULL;
    while (root != NULL) {
        if (x < root->data) {
            ans = root;
            root = root->left;
        }
        else root = root->right;
    }
    return ans;
}

Node* predecessor(Node* root, int x) {
    Node* ans = NULL;
    while (root != NULL) {
        if (x > root->data) {
            ans = root;
            root = root->right;
        }
        else root = root->left;
    }
    return ans;
}

int main() {
    Node* root = NULL;
    int n, x;

    cout << "Enter number of nodes: ";
    cin >> n;

    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) {
        cin >> x;
        root = insert(root, x);
    }

    cout << "Minimum: " << minimum(root)->data << endl;
    cout << "Maximum: " << maximum(root)->data << endl;

    cout << "Enter element to find successor and predecessor: ";
    cin >> x;

    Node* s = successor(root, x);
    Node* p = predecessor(root, x);

    if (s) cout << "Successor: " << s->data << endl;
    else cout << "Successor does not exist\n";

    if (p) cout << "Predecessor: " << p->data << endl;
    else cout << "Predecessor does not exist\n";

    return 0;
}
