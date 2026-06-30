#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
class Solution {
public:
    int findCeil(vector<int>& arr, int x) {
        int low = 0;
        int high = arr.size() - 1;
        int ans = -1;
        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (arr[mid] >= x) {
                ans = arr[mid];
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        return ans;
    }
};
int main() {
    Solution sol;
    vector<int> arr = {1, 2, 8, 10, 10, 12, 19};
    int x = 5;
    int result = sol.findCeil(arr, x);
    if (result != -1) {
        cout << "Ceil of " << x << " is: " << result << endl;
    } else {
        cout << "Ceil not found" << endl;
    }
    return 0;
}