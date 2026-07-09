#include <iostream>
#include <string>
#include <algorithm> 

using namespace std;

class Solution {
public:
    string reverseString(string& s) {
        int left = 0;
        int right = s.length() - 1;
        while (left < right) {
            char temp = s[left];
            s[left] = s[right];
            s[right] = temp;
            
            left++;
            right--;
        }
        return s;
    }
};

int main() {
    Solution sol;
    string input = "Hello World";
    
    cout << "Original: " << input << endl;
    string result = sol.reverseString(input);
    
    cout << "Reversed: " << result << endl;
    
    return 0;
}