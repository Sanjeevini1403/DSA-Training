#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    cin >> n;
    vector<int> arr(n, 0);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    vector<long long> suffix(n + 1, 0);
    for (int i = n - 1; i >= 0; i--) {
        suffix[i] = suffix[i + 1] + arr[i];
    }
    int start, end;
    cin >> start >> end;
    if (start < 0 || end >= n || start > end) {
        cout << 0;
    } else {
        long long sum = suffix[start] - suffix[end + 1];
        cout << sum;
    }
    return 0;
}