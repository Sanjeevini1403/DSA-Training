#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    int maxWater(vector<int>& arr) {
        int max_area = 0;
        int left = 0;
        int right = arr.size() - 1;
        
        while (left < right) {
            int width = right - left;
            int height = min(arr[left], arr[right]);
            int current_area = width * height;
            
            max_area = max(max_area, current_area);
            
            if (arr[left] < arr[right]) {
                left++;
            } else {
                right--;
            }
        }
        
        return max_area;
    }
};

int main() {
    Solution sol;
    vector<int> arr = {1, 8, 6, 2, 5, 4, 8, 3, 7};

    int result = sol.maxWater(arr);

    cout << "Maximum water container area: " << result << endl;

    return 0;
}