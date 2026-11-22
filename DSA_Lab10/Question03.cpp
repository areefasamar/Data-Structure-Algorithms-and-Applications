// Areefa Samar - CT-25062
// Question 03 (Lab 10)

#include <iostream>
using namespace std;
class SortedListToBST {
private:
    struct ListNode {
        int val;
        ListNode* next;
        ListNode(int v) : val(v), next(nullptr) {}
    };
    struct TreeNode {
        int key;
        TreeNode* left;
        TreeNode* right;
        TreeNode(int k) : key(k), left(nullptr), right(nullptr) {}
    };
    ListNode* head;
    TreeNode* root;
    TreeNode* build(ListNode* start, ListNode* end) {
        if (start == end)
            return nullptr;
        ListNode* slow = start;
        ListNode* fast = start;
        while (fast != end && fast->next != end) {
            slow = slow->next;
            fast = fast->next->next;
        }
        TreeNode* node = new TreeNode(slow->val);
        node->left = build(start, slow);
        node->right = build(slow->next, end);
        return node;
    }
    void preOrder(TreeNode* node) {
        if (!node) return;
        cout << node->key << " ";
        preOrder(node->left);
        preOrder(node->right);
    }
    void inOrder(TreeNode* node) {
        if (!node) return;
        inOrder(node->left);
        cout << node->key << " ";
        inOrder(node->right);
    }
public:
    SortedListToBST() : head(nullptr), root(nullptr) {}
    void insertAtEnd(int val) {
        ListNode* newNode = new ListNode(val);
        if (head == nullptr) {
            head = newNode;
            return;
        }
        ListNode* current = head;
        while (current->next != nullptr)
            current = current->next;
        current->next = newNode;
    }
    void displayList() {
        ListNode* current = head;
        while (current != nullptr) {
            cout << current->val << " ";
            current = current->next;
        }
        cout << endl;
    }
    void convertToBST() {
        root = build(head, nullptr);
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
    SortedListToBST obj;
    obj.insertAtEnd(-10);
    obj.insertAtEnd(-3);
    obj.insertAtEnd(0);
    obj.insertAtEnd(5);
    obj.insertAtEnd(9);
    cout << "Sorted linked list: ";
    obj.displayList();
    obj.convertToBST();
    cout << "Pre-order traversal of the height-balanced BST: ";
    obj.preOrder();
    cout << "In-order traversal of the height-balanced BST: ";
    obj.inOrder();
    return 0;
}
