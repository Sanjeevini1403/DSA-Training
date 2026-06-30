#include <iostream>
using namespace std;
class Solution {
public:
    int countDigits(int n) {
        if (n == 0) return 1;
        if (n < 0) n = -n; 
        int count = 0;
        while (n > 0) {
            count++;
            n = n / 10;
        }
        return count;
    }
};
int main() {
    Solution sol;
    int number;
    cout << "Enter Number: ";
    cin >> number;
    int result = sol.countDigits(number);
    cout << "Total digits in " << number << " is: " << result << endl;
    return 0;
}