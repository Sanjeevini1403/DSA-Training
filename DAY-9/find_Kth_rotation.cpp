#include <iostream>
#include <vector>
using namespace std;
class Solution {
public:
    int findKRotation(vector<int>& arr) {
        int start = 0, end = arr.size() - 1;
        while (start <= end) {
            if (arr[start] <= arr[end]) return start;
            int mid = start + (end - start) / 2;
            int next = (mid + 1) % arr.size();
            int prev = (mid + arr.size() - 1) % arr.size();
            if (arr[mid] <= arr[next] && arr[mid] <= arr[prev]) return mid;
            if (arr[mid] >= arr[start]) start = mid + 1;
            else end = mid - 1;
        }
        return 0;
    }
};
int main() {
    Solution sol;
    vector<int> arr = {15, 18, 2, 3, 6, 12};
    cout << "Array is rotated " << sol.findKRotation(arr) << " times." << endl;
    return 0;
}