class Solution {
  public:
    void segregateElements(vector<int>& arr) {
        vector<int> temp;
        
        // 1. Collect all positive numbers (including zeros) first
        for (int i = 0; i < arr.size(); i++) {
            if (arr[i] >= 0) {
                temp.push_back(arr[i]);
            }
        }
        
        // 2. Collect all negative numbers next
        for (int i = 0; i < arr.size(); i++) {
            if (arr[i] < 0) {
                temp.push_back(arr[i]);
            }
        }
        
        // 3. Copy back to the original array
        for (int i = 0; i < arr.size(); i++) {
            arr[i] = temp[i];
        }
    }
};
