#include <iostream>
#include <vector>
using namespace std;
class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int n = nums.size();
        int total_subarrays = 0;
        for (int i = 0; i < n; i++){
            int curr_sum = 0;
            for (int j = i; j < n; j++){
                curr_sum += nums[j];
                if (curr_sum == k){
                    total_subarrays++;
                }
            }
        }
        return total_subarrays;
    }
};
int main() {
    Solution sol;
    vector<int> nums = {1, 1, 1};
    int k = 2;
    int result = sol.subarraySum(nums, k);
    cout << "Total subarrays with sum " << k << " is: " << result << endl;
    return 0;
}