#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int maxSubarraySum(vector<int>& arr, int k) {
        int n = arr.size();
        int max_sum = 0;
        int i = 0, j = 0, sum = 0;
        
        while (j < n) {
            sum += arr[j];
            
            if (j - i + 1 < k) {
                j++;
            }
            else if (j - i + 1 == k) {
                max_sum = max(max_sum, sum);
                sum -= arr[i];
                i++;
                j++;
            }
        }
        return max_sum;
    }
};

int main() {
    Solution sol;
    vector<int> arr = {2, 1, 5, 1, 3, 2};
    int k = 3;
    
    int result = sol.maxSubarraySum(arr, k);
    cout << "Maximum Sum of size " << k << " is: " << result << endl;
    
    return 0;
}