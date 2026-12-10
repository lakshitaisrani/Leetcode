
#include <iostream>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;

    ListNode(int x) {
        val = x;
        next = nullptr;
    }
};

ListNode* removeNthFromEnd(ListNode* head, int n) {
    ListNode dummy(0);
    dummy.next = head;

    ListNode* ptr1 = &dummy;
    ListNode* ptr2 = &dummy;

    // Move ptr2 ahead by n nodes
    for (int i = 0; i < n; i++) {
        ptr2 = ptr2->next;
    }

    // Move both pointers together
    while (ptr2->next != nullptr) {
        ptr1 = ptr1->next;
        ptr2 = ptr2->next;
    }

    // Delete the target node
    ListNode* nodeToDelete = ptr1->next;
    ptr1->next = nodeToDelete->next;
    delete nodeToDelete;

    return dummy.next;
}

void printList(ListNode* head) {
    while (head != nullptr) {
        cout << head->val << " -> ";
        head = head->next;
    }
    cout << "NULL\n";
}

int main() {
    ListNode* head = new ListNode(10);
    head->next = new ListNode(20);
    head->next->next = new ListNode(30);
    head->next->next->next = new ListNode(40);
    head->next->next->next->next = new ListNode(50);

    cout << "Original List: ";
    printList(head);

    head = removeNthFromEnd(head, 2);

    cout << "After Deletion: ";
    printList(head);

    // Free remaining memory
    while (head != nullptr) {
        ListNode* temp = head;
        head = head->next;
        delete temp;
    }

    return 0;
}
