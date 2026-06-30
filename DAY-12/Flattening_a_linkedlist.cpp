#include <iostream>
using namespace std;
struct Node {
    int data;
    Node* next;
    Node* bottom;
    Node(int x) {
        data = x;
        next = nullptr;
        bottom = nullptr;
    }
};
class Solution {
public:
    Node* merge(Node* a, Node* b) {
        Node* temp = new Node(-1);
        Node* res = temp;
        while (a != nullptr && b != nullptr) {
            if (a->data <= b->data) {
                res->bottom = a;
                a = a->bottom;
            } else {
                res->bottom = b;
                b = b->bottom;
            }
            res = res->bottom;
        }
        if (a != nullptr) res->bottom = a;
        else res->bottom = b;
        return temp->bottom;
    }
    Node* flatten(Node* root) {
        if (root == nullptr || root->next == nullptr) return root;
        root->next = flatten(root->next);
        root = merge(root, root->next);
        return root;
    }
};
int main() {
    Node* head = new Node(5);
    head->bottom = new Node(7);
    head->bottom->bottom = new Node(8);
    head->next = new Node(10);
    head->next->bottom = new Node(20);
    Solution sol;
    head = sol.flatten(head);
    Node* curr = head;
    while (curr != nullptr) {
        cout << curr->data << " ";
        curr = curr->bottom;
    }
    return 0;
}