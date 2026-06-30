#include <iostream>
#include <vector>
using namespace std;
class NumArray {
private:
    vector<long long> pref;
public:
    NumArray(vector<int>& nums) {
        int n = nums.size();
        pref.assign(n + 1, 0);
        for (int i = 0; i < n; i++) {
            pref[i + 1] = pref[i] + nums[i];
        }
    }
    int sumRange(int left, int right) {
        return (int)(pref[right + 1] - pref[left]);
    }
};
int main() {
    vector<int> nums = {-2, 0, 3, -5, 2, -1};
    NumArray* obj = new NumArray(nums);
    cout << obj->sumRange(0, 2) << endl;
    cout << obj->sumRange(2, 5) << endl;
    cout << obj->sumRange(0, 5) << endl;
    delete obj;
    return 0;
}