#include <iostream>
#include <vector>
using namespace std;
void sum(const vector<int>& arr, int start, int end) {
    if (start == 0) {
        cout << arr[end] << endl;
    } 
    else {
        cout << arr[end] - arr[start - 1] << endl;
    }
}
int q;
cin >> q;
while (q--) {
    int start, end;
    cin >> start >> end;
    sum(arr, start, end);
    }

int main() {
    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    return 0;
}
