#include <iostream>
using namespace std;
bool isPalindrome(int n) {
    n = abs(n);         
    int original = n;
    int reverse = 0;
    while (n > 0) {
        int digit = n % 10;
        reverse = reverse * 10 + digit;
        n /= 10;
    }
    return original == reverse;
}

int main() {
    int n;
    cin >> n;
    if (isPalindrome(n))
        cout << "true";
    else
        cout << "false";
    return 0;
}