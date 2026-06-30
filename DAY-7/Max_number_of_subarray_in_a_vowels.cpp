#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

class Solution {
public:
    bool isVowel(char c) {
        return (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u');
    }

    int maxVowels(string s, int k) {
        int count = 0;
        for (int i = 0; i < k; i++) {
            if (isVowel(s[i])) count++;
        }
        
        int max_vowels = count;
        for (int i = k; i < s.length(); i++) {
            if (isVowel(s[i])) count++;
            if (isVowel(s[i - k])) count--;
            max_vowels = max(max_vowels, count);
        }
        return max_vowels;
    }
};

int main() {
    Solution sol;
    string s = "abciiidef";
    int k = 3;
    
    cout << "Max Vowels: " << sol.maxVowels(s, k) << endl;
    
    return 0;
}