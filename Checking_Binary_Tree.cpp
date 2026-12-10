
#include <iostream>
#include <queue>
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
        root = new Node(1);
        root->left = new Node(2);
        root->right = new Node(3);
        root->left->left = new Node(4);
        root->left->right = new Node(5);
    }

    bool isComplete(Node* root) {
        if (root == NULL)
            return true;

        queue<Node*> q;
        q.push(root);

        bool flag = false;

        while (!q.empty()) {
            Node* temp = q.front();
            q.pop();

            if (temp->left) {
                if (flag)
                    return false;
                q.push(temp->left);
            }
            else {
                flag = true;
            }

            if (temp->right) {
                if (flag)
                    return false;
                q.push(temp->right);
            }
            else {
                flag = true;
            }
        }

        return true;
    }
};

int main() {
    Tree t;

    if (t.isComplete(t.root))
        cout << "Binary tree is complete";
    else
        cout << "Binary tree is not complete";

    return 0;
}
