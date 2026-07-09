#include <iostream>
#include <vector>
using namespace std;
class Node {
public:
    int data;
    Node* left;
    Node* right;
    Node(int x) {
        data = x;
        left = right = NULL;
    }
};
class Solution {
public:
    void solve(Node* root, vector<int>& result) {
        if (root == NULL) {
            return;
        }
        result.push_back(root->data);
        solve(root->left, result);
        solve(root->right, result);
    }
    vector<int> preOrder(Node* root) {
        vector<int> result;
        solve(root, result);
        return result;
    }
};
int main() {
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->right->right = new Node(6);
    Solution solution;
    vector<int> preorder = solution.preOrder(root);
    for (int value : preorder) {
        cout << value << " ";
    }
    cout << endl;
    return 0;
}
