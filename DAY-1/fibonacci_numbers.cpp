#include <iostream>
using namespace std;
class Solution {
public:
    int nthFibonacci(int n) {
        if (n == 0) return 0;
        if (n == 1) return 1;
        int a = 0;
        int b = 1;
        int c = 0;
        int mod = 1000000007; 
        for (int i = 2; i <= n; i++) {
            c = (a + b) % mod;
            a = b;
            b = c;
        }
        return b;
    }
};
int main() {
    Solution sol;
    int n;
    cout << "Enter the value of n: ";
    cin >> n;
    if (n < 0) {
        cout << "Please enter a non-negative integer." << endl;
    } else {
        int result = sol.nthFibonacci(n);
        cout << "The " << n << "-th Fibonacci number is: " << result << endl;
    }
    return 0;
}