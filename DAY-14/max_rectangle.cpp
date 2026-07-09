#include <iostream>
#include <vector>
#include <stack>
#include <algorithm>
#include <climits>

using namespace std;

class Solution {
    vector<int> nextSmallerLeft(vector<int>& arr){
        int n = arr.size();
        vector<int> output;
        stack<pair<int, int>> st;
        for(int i = 0; i < n; i++){
            int elem = arr[i];
            if(st.empty()) output.push_back(-1);
            else if(st.top().first < elem) {
                output.push_back(st.top().second);
            } else {
                while(!st.empty() && st.top().first >= elem){
                    st.pop();
                }
                if(st.empty()) output.push_back(-1);
                else output.push_back(st.top().second);
            }
            st.push({elem, i});
        }
        return output;
    }
    
    vector<int> nextSmallerRight(vector<int>& arr){
        int n = arr.size();
        vector<int> output;
        stack<pair<int, int>> st;
        for(int i = n - 1; i >= 0; i--){
            int elem = arr[i];
            if(st.empty()){
                output.push_back(n);
            } else if(st.top().first < elem){
                output.push_back(st.top().second);
            } else {
                while(!st.empty() && st.top().first >= elem){
                    st.pop();
                }
                if(st.empty()) output.push_back(n);
                else output.push_back(st.top().second);
            }
            st.push({elem, i});
        }
        reverse(output.begin(), output.end());
        return output;
    }
    
    int maxAreaOfHistogram(vector<int> &heights) {
        int n = heights.size();
        vector<int> nsl = nextSmallerLeft(heights);
        vector<int> nsr = nextSmallerRight(heights);
        
        int max_area = 0;
        for(int i = 0; i < n; i++){
            int width = nsr[i] - nsl[i] - 1;
            int area = width * heights[i];
            if(area > max_area) max_area = area;
        }
        return max_area;
    }

public:
    int maxArea(vector<vector<int>> &matrix) {
        if (matrix.empty()) return 0;
        int rows = matrix.size();
        int cols = matrix[0].size();
        vector<int> heights(cols, 0);
        int max_area = 0;
        
        for(int i = 0; i < rows; i++){
            for(int j = 0; j < cols; j++){
                if(matrix[i][j] == 0) heights[j] = 0;
                else heights[j] += matrix[i][j];
            }
            max_area = max(max_area, maxAreaOfHistogram(heights));
        }
        return max_area;
    }
};

int main() {
    Solution sol;
    vector<vector<int>> matrix = {
        {0, 1, 1, 0},
        {1, 1, 1, 1},
        {1, 1, 1, 1},
        {1, 1, 0, 0}
    };
    
    cout << "Maximum Rectangle Area: " << sol.maxArea(matrix) << endl;
    return 0;
}