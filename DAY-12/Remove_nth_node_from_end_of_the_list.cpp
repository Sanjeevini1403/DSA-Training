#include <iostream>
using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* Node = new ListNode(0, head);
        ListNode* first = Node;
        ListNode* second = Node;

        for (int i = 0; i < n; i++) {
            first = first->next;
        }

        while (first->next != nullptr) {
            first = first->next;
            second = second->next;
        }

        ListNode* target = second->next;
        second->next = second->next->next;
        
        delete target;
        
        ListNode* newHead = Node->next;
        delete Node;
        
        return newHead;
    }
};

int main() {
    ListNode* head = new ListNode(1, new ListNode(2, new ListNode(3, new ListNode(4, new ListNode(5)))));
    int n = 2;
    
    Solution sol;
    head = sol.removeNthFromEnd(head, n);
    
    ListNode* curr = head;
    while (curr != nullptr) {
        cout << curr->val << " ";
        curr = curr->next;
    }
    
    return 0;
}