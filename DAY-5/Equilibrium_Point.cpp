#include <iostream>
#include <vector>
using namespace std;
class Solution {
public:
    int findEquilibrium(vector<int>& arr) {
        long long total_sum = 0;
        for (int i = 0; i < arr.size(); i++) {
            total_sum += arr[i];
        }
        long long left_sum = 0;
        for (int i = 0; i < arr.size(); i++) {
            long long right_sum = total_sum - left_sum - arr[i];
            if (left_sum == right_sum) {
                return i;
            }
            left_sum += arr[i];
        }
        return -1;
    }
};
int main() {
    Solution sol;
    vector<int> arr = {1, 3, 5, 2, 2};
    cout << sol.findEquilibrium(arr) << endl;
    return 0;
}