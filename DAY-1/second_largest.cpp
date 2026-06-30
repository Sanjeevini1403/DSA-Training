#include <iostream>
#include <vector>
#include <climits>
using namespace std;
class Solution {
public:
    int getSecondLargest(vector<int>& arr) {
        int largest = INT_MIN;
        int secondLargest = INT_MIN;
        for (int i = 0; i < arr.size(); i++) {
            if (arr[i] > largest) {
                secondLargest = largest;
                largest = arr[i];
            } else if (arr[i] < largest && arr[i] > secondLargest) {
                secondLargest = arr[i];
            }
        }
        return (secondLargest == INT_MIN) ? -1 : secondLargest;
    }
};
int main() {
    Solution sol;
    vector<int> arr = {12, 35, 1, 10, 34, 1};
    int result = sol.getSecondLargest(arr);
    cout << result << endl;
    return 0;
}