#include <iostream>
#include <vector>
using namespace std;
class Solution {
public:
    vector<int> prefixSum2D(vector<vector<int>>& mat, vector<vector<int>>& queries) {
        if (mat.empty() || mat[0].empty()) return {};
        int n = mat.size();
        int m = mat[0].size();
        vector<vector<int>> prefix(n, vector<int>(m, 0));
        prefix[0][0] = mat[0][0];
        
        for (int j = 1; j < m; j++) {
            prefix[0][j] = prefix[0][j - 1] + mat[0][j];
        }
        
        for (int i = 1; i < n; i++) {
            prefix[i][0] = prefix[i - 1][0] + mat[i][0];
        }
        
        for (int i = 1; i < n; i++) {
            for (int j = 1; j < m; j++) {
                prefix[i][j] = mat[i][j] + prefix[i][j - 1] + prefix[i - 1][j] - prefix[i - 1][j - 1];
            }
        }  
        vector<int> ans;
        for (const auto& q : queries) {
            int r1 = q[0], c1 = q[1], r2 = q[2], c2 = q[3]; 
            int total = prefix[r2][c2];
            int top = (r1 > 0) ? prefix[r1 - 1][c2] : 0;
            int left = (c1 > 0) ? prefix[r2][c1 - 1] : 0;
            int topLeft = (r1 > 0 && c1 > 0) ? prefix[r1 - 1][c1 - 1] : 0;
            
            ans.push_back(total - top - left + topLeft);
        }
        return ans;
    }
};
int main() {
    vector<vector<int>> matrix = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };
    vector<vector<int>> queries = {
        {0, 0, 1, 1}, 
        {1, 1, 2, 2}  
    };
    Solution sol;
    vector<int> results = sol.prefixSum2D(matrix, queries);
    for (int res : results) {
        cout << res << " ";
    } 
    return 0;
}