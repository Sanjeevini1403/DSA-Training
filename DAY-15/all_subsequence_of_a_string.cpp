#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

class Solution {
public:
    void generateSubsequences(string &s, int index, string current, vector<string> &result) {
        if (index == s.size()) {
            result.push_back(current);
            return;
        }
        generateSubsequences(s, index + 1, current, result);
        generateSubsequences(s, index + 1, current + s[index], result);
    }
    
    vector<string> powerSet(string &s) {
        vector<string> result;
        generateSubsequences(s, 0, "", result);
        sort(result.begin(), result.end());
        return result;
    }
};

int main() {
    Solution sol;
    string input = "abc";
    
    vector<string> result = sol.powerSet(input);
    
    cout << "Power Set of \"" << input << "\":" << endl;
    for (const string &s : result) {
        cout << "\"" << s << "\" ";
    }
    cout << endl;
    
    return 0;
}