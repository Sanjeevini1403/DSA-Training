#include <iostream>
using namespace std;
class Solution {
public:
    void swapValues(int &a, int &b) {
        int temp = a;
        a = b;
        b = temp;
    }
};
int main() {
    Solution sol;
    int x = 10, y = 20;
    sol.swapValues(x, y);
    cout << x << " " << y << endl;
    return 0;
}