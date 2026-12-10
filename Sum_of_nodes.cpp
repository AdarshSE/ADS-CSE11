
#include <iostream>
using namespace std;

class Tree {
    struct Node {
        int data;
        Node* left;
        Node* right;

        Node(int val) {
            data = val;
            left = right = NULL;
        }
    };

public:
    Node* root;

    Tree() {
        root = new Node(10);
        root->left = new Node(20);
        root->right = new Node(30);
        root->left->left = new Node(40);
        root->left->right = new Node(50);
    }

    int sum(Node* root) {
        if (root == NULL)
            return 0;

        return root->data + sum(root->left) + sum(root->right);
    }
};

int main() {
    Tree t;

    cout << "Sum of all nodes: " << t.sum(t.root);

    return 0;
}
