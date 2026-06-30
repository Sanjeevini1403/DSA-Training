#include <iostream>
#include <vector>
#include <climits>
using namespace std;

class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int n = nums.size();
        int min_len = INT_MAX;
        int l = 0;
        int curr_sum = 0;
        for(int r = 0; r < n; ++r) {
            curr_sum += nums[r];
            while(curr_sum >= target) {
                min_len = min(min_len, r - l + 1);
                curr_sum -= nums[l];
                l++;
            }
        }
        return (min_len == INT_MAX) ? 0 : min_len;
    }
};

int main() {
    Solution sol;
    vector<int> nums = {2, 3, 1, 2, 4, 3};
    int target = 7;
    
    int result = sol.minSubArrayLen(target, nums);
    
    cout << "Minimum Subarray Length: " << result << endl;
    
    return 0;
}