
#include <iostream>
using namespace std;

template<typename type>
class Tree {
    struct Node {
        type data;
        Node* left;
        Node* right;

        Node(type val) {
            data = val;
            left = right = NULL;
        }
    };

public:
    Node* root;

    Tree() {
        Node* f = new Node('F');
        Node* b = new Node('B');
        Node* a = new Node('A');
        Node* d = new Node('D');
        Node* c = new Node('C');
        Node* e = new Node('E');
        Node* g = new Node('G');
        Node* i = new Node('I');
        Node* h = new Node('H');

        f->left = b;
        f->right = g;
        b->left = a;
        b->right = d;
        g->right = i;
        d->left = c;
        d->right = e;
        i->left = h;

        root = f;
    }

    int countNodes(Node* node) {
        if (node == NULL)
            return 0;

        return 1 + countNodes(node->left)
                 + countNodes(node->right);
    }

    void preorder(Node* node) {
        if (node == NULL)
            return;

        cout << node->data << " ";
        preorder(node->left);
        preorder(node->right);
    }

    // Inorder: Left Root Right
    void inorder(Node* node) {
        if (node == NULL)
            return;

        inorder(node->left);
        cout << node->data << " ";
        inorder(node->right);
    }

    // Postorder: Left Right Root
    void postorder(Node* node) {
        if (node == NULL)
            return;

        postorder(node->left);
        postorder(node->right);
        cout << node->data << " ";
    }
};

int main() {
    Tree<char> tree;

    cout << "Total number of nodes: ";
    cout << tree.countNodes(tree.root) << endl;

    cout << "Preorder traversal: ";
    tree.preorder(tree.root);
    cout << endl;

    cout << "Inorder traversal: ";
    tree.inorder(tree.root);
    cout << endl;

    cout << "Postorder traversal: ";
    tree.postorder(tree.root);
    cout << endl;

    return 0;
}
