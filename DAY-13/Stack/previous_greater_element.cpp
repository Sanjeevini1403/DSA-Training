#include <iostream>
#include <vector>
#include <stack>

using namespace std;

class Solution {
public:
    vector<int> preGreaterEle(vector<int>& arr) {
        int n = arr.size();
        vector<int> result(n);
        stack<int> s;

        for (int i = 0; i < n; i++) {
            while (!s.empty() && s.top() <= arr[i]) {
                s.pop();
            }

            if (s.empty()) {
                result[i] = -1;
            } else {
                result[i] = s.top();
            }

            s.push(arr[i]);
        }
        return result;
    }
};

int main() {
    Solution sol;
    vector<int> arr = {10, 4, 2, 20, 40, 12, 30};
    
    vector<int> result = sol.preGreaterEle(arr);
    
    cout << "Previous Greater Elements: ";
    for (int val : result) {
        cout << val << " ";
    }
    cout << endl;
    
    return 0;
}