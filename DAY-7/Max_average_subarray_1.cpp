#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int n = nums.size();
        double sum = 0;
        
        for(int i = 0; i < k; i++) {
            sum += nums[i];
        }
        
        double max_sum = sum;
        
        for(int i = k; i < n; i++) {
            sum += nums[i] - nums[i - k];
            max_sum = max(max_sum, sum);
        }
        
        return max_sum / k;
    }
};

int main() {
    Solution sol;
    vector<int> nums = {1, 12, -5, -6, 50, 3};
    int k = 4;
    
    double result = sol.findMaxAverage(nums, k);
    
    cout << "Maximum Average: " << result << endl;
    
    return 0;
}