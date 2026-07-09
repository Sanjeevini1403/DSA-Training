#include <iostream>
#include <vector>
using namespace std;
struct ListNode {
    int val;
    ListNode *next;
    ListNode(int x) : val(x), next(NULL) {}
};

class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        if (headA == nullptr || headB == nullptr) return nullptr;

        ListNode* a = headA;
        ListNode* b = headB;
        while (a != b) {
            if(a == nullptr)
                a = headB;
            else
                a = a->next;
            if(b == nullptr)
                b = headA;
            else
                b = b->next;
        }
        return a;
    }
};
void printList(ListNode* head) {
    while (head) {
        cout << head->val << " ";
        head = head->next;
    }
    cout << std::endl;
}

int main() {
    ListNode* intersect = new ListNode(8);
    intersect->next = new ListNode(4);
    intersect->next->next = new ListNode(5);

    ListNode* headA = new ListNode(4);
    headA->next = new ListNode(1);
    headA->next->next = intersect;

    ListNode* headB = new ListNode(5);
    headB->next = new ListNode(6);
    headB->next->next = new ListNode(1);
    headB->next->next->next = intersect;

    Solution sol;
    ListNode* result = sol.getIntersectionNode(headA, headB);

    if (result != nullptr) {
        cout << "Intersected at node with value: " << result->val << endl;
    } else {
        cout << "No intersection found." << endl;
    }
    return 0;
}