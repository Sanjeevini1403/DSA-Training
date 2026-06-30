#include <iostream>
#include <vector>
#include <queue>
using namespace std;

class Solution {
public:
    vector<int> firstNegInt(vector<int>& arr, int k) {
        int n = arr.size();
        vector<int> ans;
        queue<int> q; 

        for (int i = 0; i < k; i++) {
            if (arr[i] < 0) {
                q.push(i);
            }
        }

        if (!q.empty()) {
            ans.push_back(arr[q.front()]);
        } else {
            ans.push_back(0);
        }

        for (int i = k; i < n; i++) {
            if (!q.empty() && q.front() <= (i - k)) {
                q.pop();
            }

            if (arr[i] < 0) {
                q.push(i);
            }

            if (!q.empty()) {
                ans.push_back(arr[q.front()]);
            } else {
                ans.push_back(0);
            }
        }

        return ans;
    }
};

int main() {
    Solution sol;
    vector<int> arr = {12, -1, -7, 8, -15, 30, 16, 28};
    int k = 3;
    
    vector<int> result = sol.firstNegInt(arr, k);
    
    for (int val : result) {
        cout << val << " ";
    }
    cout << endl;
    
    return 0;
}