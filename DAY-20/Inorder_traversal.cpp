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
    void traverse(Node* root, vector<int>& res) {
        if (root == NULL) {
            return;
        }

        traverse(root->left, res);
        res.push_back(root->data);
        traverse(root->right, res);
    }

    vector<int> inOrder(Node* root) {
        vector<int> res;
        traverse(root, res);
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
    vector<int> inorder = solution.inOrder(root);

    for (int value : inorder) {
        cout << value << " ";
    }
    cout << endl;

    return 0;
}
