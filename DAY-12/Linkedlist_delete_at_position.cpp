#include <iostream>
using namespace std;
class Node {
public:
    int data;
    Node* next;
    Node(int x) {
        data = x;
        next = nullptr;
    }
};

class Solution {
public:
    Node* deleteAtPosition(Node* head, int pos) {
        if (head == nullptr) {
            return nullptr;
        }
        if (pos == 1) {
            Node* temp = head;
            head = head->next;
            delete temp;
            return head;
        }
        Node* curr = head;
        for (int i = 1; i < pos - 1 && curr != nullptr; ++i) {
            curr = curr->next;
        }
        if (curr == nullptr || curr->next == nullptr) {
            return head;
        }
        Node* temp = curr->next;
        curr->next = curr->next->next;
        delete temp;
        return head;
    }
};

void printList(Node* head) {
    Node* temp = head;
    while (temp != nullptr) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}

int main() {
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(4);
    head->next->next->next->next = new Node(5);
    cout << "Original list: ";
    printList(head);
    Solution sol;
    int pos = 4;
    head = sol.deleteAtPosition(head, pos);
    cout << "After deleting position " << pos << ": ";
    printList(head);
    return 0;
}