#include <iostream>
#include <vector>
using namespace std;

int binarySearch(vector<int>& nums, int target) {
    int start = 0;
    int end = nums.size() - 1;
    if (nums.empty()) return -1;
    
    bool isAsc = nums[start] < nums[end];
    
    while (start <= end) {
        int mid = start + (end - start) / 2;
        
        if (nums[mid] == target) {
            return mid;
        }
        
        if (isAsc) {
            if (target < nums[mid]) {
                end = mid - 1;
            } else {
                start = mid + 1;
            }
        } else {
            if (target > nums[mid]) {
                end = mid - 1;
            } else {
                start = mid + 1;
            }
        }
    }
    return -1;
}

int main() {
    vector<int> ascArr = {2, 4, 6, 8, 10};
    vector<int> descArr = {10, 8, 6, 4, 2};
    
    cout << "Ascending Index: " << binarySearch(ascArr, 8) << endl;
    cout << "Descending Index: " << binarySearch(descArr, 8) << endl;
    
    return 0;
}