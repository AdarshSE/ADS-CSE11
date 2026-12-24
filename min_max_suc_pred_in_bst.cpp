
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int value) {
        data = value;
        left = right = NULL;
    }
};

Node* insert(Node* root, int value) {
    if (root == NULL)
        return new Node(value);

    if (value < root->data)
        root->left = insert(root->left, value);
    else
        root->right = insert(root->right, value);

    return root;
}

Node* findMin(Node* root) {
    if (root == NULL) return NULL;

    while (root->left != NULL)
        root = root->left;

    return root;
}

Node* findMax(Node* root) {
    if (root == NULL) return NULL;

    while (root->right != NULL)
        root = root->right;

    return root;
}

Node* successor(Node* root, int key) {
    Node* succ = NULL;

    while (root != NULL) {
        if (key < root->data) {
            succ = root;
            root = root->left;
        }
        else
            root = root->right;
    }
    return succ;
}

Node* predecessor(Node* root, int key) {
    Node* pred = NULL;

    while (root != NULL) {
        if (key > root->data) {
            pred = root;
            root = root->right;
        }
        else
            root = root->left;
    }
    return pred;
}

int main() {
    Node* root = NULL;

    root = insert(root, 50);
    insert(root, 30);
    insert(root, 70);
    insert(root, 20);
    insert(root, 40);
    insert(root, 60);
    insert(root, 80);

    Node* mn = findMin(root);
    Node* mx = findMax(root);

    cout << "Minimum: " << mn->data << endl;
    cout << "Maximum: " << mx->data << endl;

    int key = 50;

    Node* s = successor(root, key);
    Node* p = predecessor(root, key);

    if (s != NULL)
        cout << "Successor: " << s->data << endl;
    else
        cout << "No Successor" << endl;

    if (p != NULL)
        cout << "Predecessor: " << p->data << endl;
    else
        cout << "No Predecessor" << endl;

    return 0;
}