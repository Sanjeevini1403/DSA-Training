#include <iostream>
#include <vector>
using namespace std;
class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        size_t n = numbers.size();
        int start = 0;
        int end = n - 1;
        while (start < end) {
            int current_sum = numbers[start] + numbers[end];
            if (current_sum == target) {
                return {start + 1, end + 1};
            } else if (current_sum < target) {
                start++;
            } else {
                end--;
            }
        }
        return {};
    }
};
int main() {
    Solution sol;
    vector<int> numbers = {2, 7, 11, 15};
    int target = 9;
    vector<int> result = sol.twoSum(numbers, target);
    if (!result.empty()) {
        cout << result[0] << " " << result[1] << endl;
    }
    return 0;
}