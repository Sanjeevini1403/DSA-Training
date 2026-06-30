#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int threshold) {
        int count = 0;
        int n = arr.size();
        int targetSum = k * threshold;
        int curr_sum = 0;

        for (int i = 0; i < k; i++) {
            curr_sum += arr[i];
        }

        if (curr_sum >= targetSum) {
            count++;
        }

        for (int i = k; i < n; i++) {
            curr_sum += arr[i] - arr[i - k];
            if (curr_sum >= targetSum) {
                count++;
            }
        }
        return count;
    }
};

int main() {
    Solution sol;
    vector<int> arr = {2, 2, 2, 2, 5, 5, 5, 8};
    int k = 3;
    int threshold = 4;
    
    int result = sol.numOfSubarrays(arr, k, threshold);
    cout << "Number of Subarrays: " << result << endl;
    
    return 0;
}