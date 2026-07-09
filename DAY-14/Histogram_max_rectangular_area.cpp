#include <iostream>
#include <vector>
#include <stack>
#include <algorithm>
using namespace std;
class Solution {
public:
    int getMaxArea(vector<int>& heights) {
        stack<int> st;
        int n = heights.size();
        int maxArea = 0;
        for(int i = 0; i <= n; i++) {
            int currHeight;
            if(i == n) currHeight = 0;
            else currHeight = heights[i];
            while(!st.empty() && heights[st.top()] >= currHeight) {
                int height = heights[st.top()];
                st.pop();
                int width;
                if(st.empty()) {
                    width = i;
                } else {
                    width = i - st.top() - 1;
                }
                maxArea = max(maxArea, height * width);
            }
            st.push(i);
        }
        return maxArea;
    }
};
int main() {
    Solution sol;    
    vector<int> heights = {60, 20, 50, 40, 10, 50, 60};
    int result = sol.getMaxArea(heights);
    cout << "Maximum Rectangular Area is: " << result << endl;
    return 0;
}