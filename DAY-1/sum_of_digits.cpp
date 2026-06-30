#include <iostream>
#include <cmath>
using namespace std;
class Solution {
public:
    int sumOfDigits(int n) {
        n = abs(n);
        int sum = 0;
        while (n > 0) {
            int lastDigit = n % 10;
            sum = sum + lastDigit;
            n = n / 10;
        }
        return sum;
    }
};
int main() {
    Solution sol;
    int n = 12345;
    cout << sol.sumOfDigits(n) << endl;
    return 0;
}