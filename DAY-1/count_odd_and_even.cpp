#include <iostream>
#include <vector>
using namespace std;
class Solution {
public:
    vector<int> countOddEven(vector<int>& arr) {
        int oddCount = 0;
        int evenCount = 0;
        for (int num : arr) {
            if (num % 2 != 0) {
                oddCount++;
            } else {
                evenCount++;
            }
        }
        return {oddCount, evenCount};
    }
};
int main() {
    Solution sol;
    vector<int> nums = {1, 2, 3, 4, 5, 6, 7};
    vector<int> result = sol.countOddEven(nums);
    cout << "Odd numbers count: " << result[0] << endl;
    cout << "Even numbers count: " << result[1] << endl;
    return 0;
}