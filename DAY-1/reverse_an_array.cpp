#include <iostream>
#include <vector>
using namespace std;
class Solution {
public:
    void reverseArray(vector<int>& arr) {
        int start = 0;
        int end = arr.size() - 1;
        while (start < end) {
            int temp = arr[start];
            arr[start] = arr[end];
            arr[end] = temp;
            start++;
            end--;
        }
    }
};
int main() {
    Solution sol;
    vector<int> arr = {1, 2, 3, 4, 5};
    sol.reverseArray(arr);
    for(int i = 0; i < arr.size(); i++) {
        cout << arr[i] << " ";
    }
    return 0;
}