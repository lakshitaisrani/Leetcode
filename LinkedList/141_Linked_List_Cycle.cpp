
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

bool hasCycle(Node* head) {
    Node* slow = head;
    Node* fast = head;

    while (fast != nullptr && fast->next != nullptr) {
        slow = slow->next;
        fast = fast->next->next;

        if (slow == fast) {
            return true;
        }
    }

    return false;
}

int main() {
    Node* n1 = new Node{10, nullptr};
    Node* n2 = new Node{20, nullptr};
    Node* n3 = new Node{30, nullptr};
    Node* n4 = new Node{40, nullptr};

    n1->next = n2;
    n2->next = n3;
    n3->next = n4;

    // Creating a cycle: 40 points back to 20
    n4->next = n2;

    if (hasCycle(n1)) {
        cout << "Cycle detected!" << endl;
    } else {
        cout << "No cycle found!" << endl;
    }

    // Break the cycle before deleting nodes
    n4->next = nullptr;

    delete n1;
    delete n2;
    delete n3;
    delete n4;

    return 0;
}
