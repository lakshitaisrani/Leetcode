
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* MiddleNode(Node* head) {
    Node* slow = head;
    Node* fast = head;

    while (fast != nullptr && fast->next != nullptr) {
        slow = slow->next;
        fast = fast->next->next;
    }

    return slow;
}

int main() {
    Node* head = new Node{10, nullptr};
    head->next = new Node{20, nullptr};
    head->next->next = new Node{30, nullptr};
    head->next->next->next = new Node{40, nullptr};
    head->next->next->next->next = new Node{50, nullptr};

    Node* mid = MiddleNode(head);

    if (mid != nullptr) {
        cout << "Middle Element: " << mid->data << endl;
    }

    return 0;
}
