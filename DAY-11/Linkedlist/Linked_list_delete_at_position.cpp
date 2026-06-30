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
    Node *deleteAtPosition(Node *head, int pos) {
        if (head == nullptr) return nullptr;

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

        if (curr == nullptr || curr->next == nullptr) return head;

        Node* temp = curr->next;
        curr->next = curr->next->next;
        delete temp;
        
        return head;
    }
};

int main() {
    Node* head = new Node(10);
    head->next = new Node(20);
    head->next->next = new Node(30);

    Solution sol;
    head = sol.deleteAtPosition(head, 2);

    Node* temp = head;
    while(temp != nullptr) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    return 0;
}