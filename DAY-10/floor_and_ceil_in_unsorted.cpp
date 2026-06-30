#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
class Solution {
public:
    vector<int> getFloorAndCeil(int x, vector<int> &arr) {
        int floor = -1;
        int ceil = -1;
        for (int val : arr) {
            if (val <= x) {
                if (floor == -1 || val > floor) {
                    floor = val;
                }
            }
            if (val >= x) {
                if (ceil == -1 || val < ceil) {
                    ceil = val;
                }
            }
        }
        return {floor, ceil};
    }
};
int main() {
    Solution sol;
    vector<int> arr = {5, 6, 8, 9, 6, 5, 5, 6};
    int x = 7;
    vector<int> result = sol.getFloorAndCeil(x, arr);
    cout << result[0] << " " << result[1] << endl;
    return 0;
}