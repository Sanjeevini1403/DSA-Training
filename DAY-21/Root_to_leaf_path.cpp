#include <iostream>
#include <vector>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

class Solution {
public:
    void findPaths(Node* root, vector<int>& currentPath, vector<vector<int>>& allPaths) {
        if (root == nullptr) return;

        currentPath.push_back(root->data);

        if (root->left == nullptr && root->right == nullptr) {
            allPaths.push_back(currentPath);
        } else {
            findPaths(root->left, currentPath, allPaths);
            findPaths(root->right, currentPath, allPaths);
        }

        currentPath.pop_back();
    }

    vector<vector<int>> Paths(Node* root) {
        vector<vector<int>> allPaths;
        vector<int> currentPath;
        findPaths(root, currentPath, allPaths);
        return allPaths;
    }
};

int main() {
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);

    Solution sol;
    vector<vector<int>> paths = sol.Paths(root);

    cout << "Root to leaf paths:\n";
    for (const auto& path : paths) {
        for (int value : path) {
            cout << value << " ";
        }
        cout << endl;
    }

    return 0;
}