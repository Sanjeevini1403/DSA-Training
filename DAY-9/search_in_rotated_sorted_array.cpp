#include <iostream>
#include <vector>
using namespace std;
class Solution {
public:
    int search(vector<int>& arr, int key) {
        int start = 0, end = arr.size() - 1;
        while (start <= end) {
            int mid = start + (end - start) / 2;
            if (arr[mid] == key) return mid;
            if (arr[start] <= arr[mid]) {
                if (key >= arr[start] && key < arr[mid]) end = mid - 1;
                else start = mid + 1;
            } else {
                if (key > arr[mid] && key <= arr[end]) start = mid + 1;
                else end = mid - 1;
            }
        }
        return -1;
    }
};
int main() {
    Solution sol;
    vector<int> arr = {4, 5, 6, 7, 0, 1, 2};
    int key = 0;
    int result = sol.search(arr, key);
    if (result != -1) cout << "Element found at index: " << result << endl;
    else cout << "Element not found" << endl;
    return 0;
}