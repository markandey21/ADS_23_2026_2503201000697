#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node *left, *right;

    Node(int value) {
        data = value;
        left = right = NULL;
    }
};

bool isStrict(Node* root) {
    if (root == NULL)
        return true;

    if (root->left == NULL && root->right == NULL)
        return true;

    if (root->left != NULL && root->right != NULL)
        return isStrict(root->left) && isStrict(root->right);

    return false;
}

int main() {
    Node* root = NULL;
    int n, value;

    cout << "Enter number of nodes: ";
    cin >> n;

    if (n <= 0) {
        cout << "Strictly Binary Tree";
        return 0;
    }

    cout << "Enter root value: ";
    cin >> value;

    root = new Node(value);

    cout << "Enter left and right child values (-1 for NULL):" << endl;

    Node* nodes[100];
    nodes[0] = root;
    int front = 0, rear = 1;

    while (front < rear) {
        Node* temp = nodes[front++];

        int l, r;
        cout << "Children of " << temp->data << ": ";
        cin >> l >> r;

        if (l != -1) {
            temp->left = new Node(l);
            nodes[rear++] = temp->left;
        }

        if (r != -1) {
            temp->right = new Node(r);
            nodes[rear++] = temp->right;
        }
    }

    if (isStrict(root))
        cout << "Strictly Binary Tree";
    else
        cout << "Not a Strictly Binary Tree";

    return 0;
}