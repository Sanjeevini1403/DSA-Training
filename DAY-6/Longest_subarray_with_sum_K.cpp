#include <iostream>
#include <vector>
#include <unordered_map>
#include <algorithm>

using namespace std;

class Solution {
public:
    int longestSubarray(vector<int>& arr, int k) {
        unordered_map<int, int> mp;
        int sum = 0;
        int maxLen = 0;

        for (int i = 0; i < arr.size(); i++) {
            sum += arr[i];

            if (sum == k) {
                maxLen = i + 1;
            }

            if (mp.find(sum - k) != mp.end()) {
                maxLen = max(maxLen, i - mp[sum - k]);
            }

            if (mp.find(sum) == mp.end()) {
                mp[sum] = i;
            }
        }

        return maxLen;
    }
};

int main() {
    Solution sol;
    vector<int> arr = {10, 5, 2, 7, 1, 9};
    int k = 15;

    int result = sol.longestSubarray(arr, k);

    cout << "Length of the longest subarray with sum " << k << " is: " << result << endl;

    return 0;
}