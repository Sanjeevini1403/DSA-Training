#include <iostream>
#include <vector>
#include <stack>
using namespace std;
class Solution {
public:
    vector<int> calculateSpan(vector<int>& arr) {
        int n = arr.size();
        vector<int> span(n);
        stack<int> s;
        for (int i = 0; i < n; i++) {
            while (!s.empty() && arr[s.top()] <= arr[i]) {
                s.pop();
            }
            if (s.empty()) {
                span[i] = i + 1;
            } else {
                span[i] = i - s.top();
            }
            s.push(i);
        }
        return span;
    }
};
int main() {
    Solution sol;
    vector<int> prices = {100, 80, 60, 70, 60, 75, 85};
    vector<int> result = sol.calculateSpan(prices);    
    cout << "Stock spans are: ";
    for (int i : result) {
        cout << i << " ";
    }
    cout << endl;
    
    return 0;
}