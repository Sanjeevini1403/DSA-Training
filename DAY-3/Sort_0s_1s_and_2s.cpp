#include <iostream>
#include <vector>
using namespace std;
class Solution {
public:
    void sort012(vector<int>& arr) {
        int n = arr.size();
        int count_zeros = 0;
        int count_ones = 0;
        int count_twos = 0;
        for (int i = 0; i < n; i++) {
            if (arr[i] == 0) {
                count_zeros++;
            } else if (arr[i] == 1) {
                count_ones++;
            } else {
                count_twos++;
            }
        }
        int idx = 0;
        for (int i = 0; i < count_zeros; i++) {
            arr[idx++] = 0;
        }
        for (int i = 0; i < count_ones; i++) {
            arr[idx++] = 1;
        }
        for (int i = 0; i < count_twos; i++) {
            arr[idx++] = 2;
        }
    }
};
int main() {
    Solution sol;
    vector<int> arr = {0, 1, 2, 0, 1, 2};
    sol.sort012(arr);
    for (int i = 0; i < arr.size(); i++) {
        cout << arr[i] << " ";
    }
    return 0;
}