#include <iostream>

using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

class BST {
private:
    Node* root;

    Node* insertRec(Node* node, int val) {
        if (node == nullptr) {
            return new Node(val);
        }
        if (val < node->data) {
            node->left = insertRec(node->left, val);
        } else if (val > node->data) {
            node->right = insertRec(node->right, val);
        }
        return node;
    }

    bool searchRec(Node* node, int val) const {
        if (node == nullptr) return false;
        if (node->data == val) return true;
        if (val < node->data) return searchRec(node->left, val);
        return searchRec(node->right, val);
    }

    Node* findMin(Node* node) const {
        while (node && node->left != nullptr) {
            node = node->left;
        }
        return node;
    }

    Node* deleteRec(Node* node, int val) {
        if (node == nullptr) return nullptr;

        if (val < node->data) {
            node->left = deleteRec(node->left, val);
        } else if (val > node->data) {
            node->right = deleteRec(node->right, val);
        } else {
            // Tek çocuk veya çocuksuz durum
            if (node->left == nullptr) {
                Node* temp = node->right;
                delete node;
                return temp;
            }
            if (node->right == nullptr) {
                Node* temp = node->left;
                delete node;
                return temp;
            }

            // İki çocuklu durum: sağ alt ağacın en küçük düğümü ile değiştir
            Node* successor = findMin(node->right);
            node->data = successor->data;
            node->right = deleteRec(node->right, successor->data);
        }
        return node;
    }

    void inorderRec(Node* node) const {
        if (!node) return;
        inorderRec(node->left);
        cout << node->data << " ";
        inorderRec(node->right);
    }

    void preorderRec(Node* node) const {
        if (!node) return;
        cout << node->data << " ";
        preorderRec(node->left);
        preorderRec(node->right);
    }

    void postorderRec(Node* node) const {
        if (!node) return;
        postorderRec(node->left);
        postorderRec(node->right);
        cout << node->data << " ";
    }

    void destroyRec(Node* node) {
        if (!node) return;
        destroyRec(node->left);
        destroyRec(node->right);
        delete node;
    }

public:
    BST() : root(nullptr) {}

    ~BST() {
        destroyRec(root);
    }

    void insert(int val) {
        root = insertRec(root, val);
    }

    bool search(int val) const {
        return searchRec(root, val);
    }

    void remove(int val) {
        root = deleteRec(root, val);
    }

    void printInorder() const {
        inorderRec(root);
        cout << "\n";
    }

    void printPreorder() const {
        preorderRec(root);
        cout << "\n";
    }

    void printPostorder() const {
        postorderRec(root);
        cout << "\n";
    }
};

int main() {
    BST tree;
    int values[] = {50, 30, 70, 20, 40, 60, 80};
    for (int v : values) {
        tree.insert(v);
    }

    cout << "Inorder (Sirali): ";
    tree.printInorder();

    cout << "Preorder: ";
    tree.printPreorder();

    cout << "Postorder: ";
    tree.printPostorder();

    cout << "40 var mi? " << (tree.search(40) ? "Evet" : "Hayir") << "\n";

    tree.remove(30);
    cout << "30 silindikten sonra Inorder: ";
    tree.printInorder();

    return 0;
}