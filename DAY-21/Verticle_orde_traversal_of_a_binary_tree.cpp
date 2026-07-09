#include <iostream>
#include <map>
#include <queue>
#include <set>
#include <vector>
using namespace std;

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

class Solution {
public:
    vector<vector<int>> verticalTraversal(TreeNode* root) {
        map<int, map<int, multiset<int>>> nodes;
        queue<pair<TreeNode*, pair<int, int>>> q;
        q.push({root, {0, 0}});

        while (!q.empty()) {
            auto p = q.front();
            q.pop();
            TreeNode* node = p.first;
            int r = p.second.first;
            int c = p.second.second;
            nodes[c][r].insert(node->val);
            if (node->left) q.push({node->left, {r + 1, c - 1}});
            if (node->right) q.push({node->right, {r + 1, c + 1}});
        }

        vector<vector<int>> result;
        for (auto const& [col, rowMap] : nodes) {
            vector<int> colList;
            for (auto const& [row, values] : rowMap) {
                colList.insert(colList.end(), values.begin(), values.end());
            }
            result.push_back(colList);
        }
        return result;
    }
};

int main() {
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);
    root->right->left = new TreeNode(6);
    root->right->right = new TreeNode(7);

    Solution sol;
    vector<vector<int>> ans = sol.verticalTraversal(root);

    cout << "Vertical traversal:\n";
    for (const auto& col : ans) {
        for (int value : col) {
            cout << value << " ";
        }
        cout << endl;
    }

    return 0;
}