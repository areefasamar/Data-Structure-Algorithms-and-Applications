// Areefa Samar - CT-25062
// Question 02 (Lab 10)

#include <iostream>
using namespace std;
class BalancedBST {
private:
    struct Node {
        int key;
        Node* left;
        Node* right;
        Node(int k) : key(k), left(nullptr), right(nullptr) {}
    };
    Node* root;
    Node* build(int nums[], int start, int end) {
        if (start > end)
            return nullptr;
        int mid = (start + end + 1) / 2;
        Node* node = new Node(nums[mid]);
        node->left = build(nums, start, mid - 1);
        node->right = build(nums, mid + 1, end);
        return node;
    }
    void preOrder(Node* node) {
        if (!node) return;
        cout << node->key << " ";
        preOrder(node->left);
        preOrder(node->right);
    }
    void inOrder(Node* node) {
        if (!node) return;
        inOrder(node->left);
        cout << node->key << " ";
        inOrder(node->right);
    }
public:
    BalancedBST() : root(nullptr) {}
    void sortedArrayToBST(int nums[], int size) {
        root = build(nums, 0, size - 1);
    }
    void preOrder() {
        preOrder(root);
        cout << endl;
    }
    void inOrder() {
        inOrder(root);
        cout << endl;
    }
};
int main() {
    int nums[] = {-10, -3, 0, 5, 9};
    int size = 5;
    cout << "Sorted array: ";
    for (int i = 0; i < size; i++)
        cout << nums[i] << " ";
    cout << endl;
    BalancedBST tree;
    tree.sortedArrayToBST(nums, size);
    cout << "Pre-order traversal of the height-balanced BST: ";
    tree.preOrder();
    cout << "In-order traversal of the height-balanced BST: ";
    tree.inOrder();
    return 0;
}
