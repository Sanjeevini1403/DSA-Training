#include<iostream> 
using namespace std; 

class Node { 
public: 
    int data; 
    Node* next; 
    Node(int data) { 
        this->data = data; 
        this->next = NULL; 
    } 
}; 

void printLL(Node* head) { 
    Node* temp = head; 
    while(head != NULL) { 
        cout << head->data << " "; 
        head = head->next; 
    } 

    cout << endl << "print linked list twice: " << endl; 
    while(temp != NULL) { 
        cout << temp->data << " "; 
        temp = temp->next; 
    } 
    cout << endl;
} 
int main() { 
    Node n1(10); 
    Node n2(20); 
    Node n3(30); 
    Node n4(40); 
    Node n5(50); 
    
    Node *head = &n1; 
    n1.next = &n2; 
    n2.next = &n3; 
    n3.next = &n4; 
    n4.next = &n5; 
    n5.next = NULL; 
    
    printLL(head);
    return 0;
}
