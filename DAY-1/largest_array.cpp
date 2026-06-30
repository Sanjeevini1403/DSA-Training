#include <iostream>
#include <vector>
using namespace std;
class Solution {
public:
    int largest(vector<int>& arr) {
        if (arr.empty()) return -1; 
        int maxElement = arr[0];
        for (int i = 1; i < arr.size(); i++) {
            if (arr[i] > maxElement) {
                maxElement = arr[i];
            }
        }
        return maxElement;
    }
};
int main() {
    Solution sol;
    vector<int> nums = {12, 45, 2, 67, 34, 89, 5};    
    int result = sol.largest(nums);
    cout << "The largest element in the array is: " << result << endl;
    return 0;
}