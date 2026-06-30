#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int x) : data(x), next(nullptr) {}
};

class Solution {
public:
    int getKthFromLast(Node* head, int k) {
        Node* first = head;
        Node* second = head;
        for(int i = 0; i < k; ++i) {
            if(first == nullptr) return -1;
            first = first->next;
        }
        while(first != nullptr) {
            first = first->next;
            second = second->next;
        }
        return second->data;
    }
};

int main() {
    // 1 -> 2 -> 3 -> 4 -> 5
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(4);
    head->next->next->next->next = new Node(5);

    Solution sol;
    int k = 2;
    int result = sol.getKthFromLast(head, k);

    if(result != -1)
        cout << "The " << k << "th node from the end is: " << result << endl;
    else
        cout << "Result not found." << endl;

    return 0;
}