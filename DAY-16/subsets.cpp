#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    void solve(vector<int>& nums, int index, vector<int>& current, vector<vector<int>>& ans)
    {
        if(index == nums.size())
        {
            ans.push_back(current);
            return;
        }
        current.push_back(nums[index]);
        solve(nums, index + 1, current, ans);
        
        current.pop_back();
        solve(nums, index + 1, current, ans);
    }

    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> current;
        solve(nums, 0, current, ans);
        return ans;
    }
};

int main() {
    Solution sol;
    vector<int> nums = {1, 2, 3};
    vector<vector<int>> result = sol.subsets(nums);

    cout << "Subsets:" << endl;
    cout << "[";
    for (int i = 0; i < result.size(); ++i) {
        cout << "[";
        for (int j = 0; j < result[i].size(); ++j) {
            cout << result[i][j] << (j < result[i].size() - 1 ? "," : "");
        }
        cout << "]" << (i < result.size() - 1 ? "," : "");
    }
    cout << "]" << endl;

    return 0;
}