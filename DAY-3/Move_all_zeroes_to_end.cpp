#include <iostream>
#include <vector>
using namespace std;
void  move(vector<int>& arr){
    int n = arr.size();
    vector<int> positive, negative;
    for(int i=0; i<n; i++){
        if(arr[i] != 0){
            positive.push_back(arr[i]);
        }
        else{
            negative.push_back(arr[i]);
        }
    }
    int index = 0;
    for(int i=0; i<positive.size(); i++){
        arr[index++] = positive[i];
    }
    for(int i=0; i<negative.size(); i++){
        arr[index++] = negative[i];
    }
}
int main() {
    vector<int> arr = {0, 1, 0, 3, 12};
    move(arr);
    cout << "Array after moving zeroes to the end: ";
    for (int i = 0; i < arr.size(); i++) {  
        cout << arr[i] << " ";
    }
    cout << endl;
    return 0;
}
