#include <iostream>
#include <vector>
using namespace std;
class Node {
  public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = NULL;
        right = NULL;
    }
};
class Solution {
public:
    void solve(Node* root, vector<int>& res) {
        if (root == NULL) {
            return;
        }
        solve(root->left, res);
        solve(root->right, res);
        res.push_back(root->data);
    }
    vector<int> postOrder(Node* root) {
        vector<int> res;
        solve(root, res);
        return res;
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
    vector<int> postorder = solution.postOrder(root);
    for (int value : postorder) {
        cout << value << " ";
    }
    cout << endl;

    return 0;
}
