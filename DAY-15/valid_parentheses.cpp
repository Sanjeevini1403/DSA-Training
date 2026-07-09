#include <iostream>
#include <stack>
#include <string>
using namespace std;
class Solution {
public:
    bool isValid(string s) {
        stack<char> st;
        for (char ch : s) {
            if (ch == '(' || ch == '[' || ch == '{') {
                st.push(ch);
            } else {
                if (st.empty()) return false;
                
                if ((ch == ')' && st.top() == '(') || 
                    (ch == ']' && st.top() == '[') || 
                    (ch == '}' && st.top() == '{')) {
                    st.pop();
                } else {
                    return false;
                }
            }
        }
        return st.empty();
    }
};

int main() {
    Solution sol;    
    string test = "()[]{}";
    
    if (sol.isValid(test)) {
        cout << "True: The string is valid." << endl;
    } else {
        cout << "False: The string is not valid." << endl;
    }
    
    return 0;
}





