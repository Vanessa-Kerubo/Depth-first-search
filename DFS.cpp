//iterative using a stack
#include <iostream>
#include <stack>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int value) {
        data = value;
        left = nullptr;
        right = nullptr;
    }
};

void DFS(Node* root) {
    if (root == nullptr) {
        return;
    }

    stack<Node*> s;

    s.push(root);

    while (!s.empty()) {
        Node* current = s.top();
        s.pop();

        cout << current->data << " ";

        if (current->right != nullptr) {
            s.push(current->right);
        }

        if (current->left != nullptr) {
            s.push(current->left);
        }
    }
}

int main() {
    Node* root = new Node(0);

    root->left = new Node(2);
    root->right = new Node(4);

    root->left->left = new Node(1);
    root->left->right = new Node(5);

    root->left->left->right = new Node(6);
    root->right->right = new Node(3);

    DFS(root);

    return 0;
}
// Output: 0 2 1 6 5 4 3


/*recursive
#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int value) {
        data = value;
        left = nullptr;
        right = nullptr;
    }
};

void DFS(Node* root) {
    if (root == nullptr) {
        return;
    }

    cout << root->data << " ";

    DFS(root->left);
    DFS(root->right);
}

int main() {
    Node* root = new Node(0);

    root->left = new Node(2);
    root->right = new Node(4);

    root->left->left = new Node(1);
    root->left->right = new Node(5);

    root->left->left->right = new Node(6);
    root->right->right = new Node(3);

    DFS(root);

    return 0;
}
// Output: 0 2 1 6 5 4 3
*/