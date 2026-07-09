#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

class Solution {
  public:
    void solve(string &s, int index, vector<string> &ans) {
        if(index == s.size()) {
            ans.push_back(s);
            return;
        }
        for(int i = index; i < s.size(); i++) {
            swap(s[index], s[i]);
            solve(s, index + 1, ans);
            swap(s[index], s[i]);
        }
    }
    vector<string> permutation(string s) {
        vector<string> ans;
        solve(s, 0, ans);
        sort(ans.begin(), ans.end());
        return ans;
    }
};

int main() {
    Solution sol;
    string s = "ABC";
    vector<string> result = sol.permutation(s);
    
    for(const string &str : result) {
        cout << str << " ";
    }
    cout << endl;
    
    return 0;
}