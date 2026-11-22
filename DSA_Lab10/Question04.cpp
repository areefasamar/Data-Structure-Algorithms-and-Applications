// Areefa Samar - CT-25062
// Question 04 (Lab 10)

#include <iostream>
using namespace std;
class TreeNode {
public:
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int value) : val(value), left(NULL), right(NULL) {}
};
class BinarySearchTree {
public:
    TreeNode* root;
    BinarySearchTree() : root(NULL) {}
    void insert(int key) {
        root = insertRec(root, key);
    }
    void inorder() {
        inorderRec(root);
        cout << endl;
    }
    int diameter() {
        int result = 0;
        heightRec(root, result);
        return result;
    }
private:
    TreeNode* insertRec(TreeNode* node, int key) {
        if (node == NULL)
            return new TreeNode(key);
        if (key < node->val)
            node->left = insertRec(node->left, key);
        else if (key > node->val)
            node->right = insertRec(node->right, key);
        return node;
    }
    int heightRec(TreeNode* node, int& result) {
        if (node == NULL)
            return 0;
        int leftHeight = heightRec(node->left, result);
        int rightHeight = heightRec(node->right, result);
        if (leftHeight + rightHeight > result)
            result = leftHeight + rightHeight;
        return 1 + (leftHeight > rightHeight ? leftHeight : rightHeight);
    }
    void inorderRec(TreeNode* root) {
        if (root != NULL) {
            inorderRec(root->left);
            cout << root->val << " ";
            inorderRec(root->right);
        }
    }
};
int main() {
    BinarySearchTree bst;
    bst.insert(4);
    bst.insert(2);
    bst.insert(6);
    bst.insert(1);
    bst.insert(3);
    cout << "Inorder traversal of the tree: ";
    bst.inorder();
    cout << "Diameter of the tree (number of edges): " << bst.diameter() << endl;
    return 0;
}
