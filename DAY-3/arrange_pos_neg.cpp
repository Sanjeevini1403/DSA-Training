#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
void negfirst(vector<int>& arr) {
    size_t n = arr.size();
    int i = 0;
    int j = n - 1;
    while (i < j) {
        if (arr[i] < 0) {
            i++;
        } else if (arr[j] >= 0) {
            j--;
        } else {
            swap(arr[i], arr[j]);
            i++;
            j--;
        }
    }
}
int main() {
    vector<int> arr = {1, -1, 3, -2, -3, 5, 6, -7};
    negfirst(arr);
    for (int i = 0; i < arr.size(); i++) {
        cout << arr[i] << " ";
    }
    return 0;
}