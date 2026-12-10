
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

// Insert a node at the end
void InsertAtEnd(Node*& head, int val) {
    Node* newNode = new Node();
    newNode->data = val;
    newNode->next = nullptr;

    if (head == nullptr) {
        head = newNode;
        return;
    }

    Node* temp = head;

    while (temp->next != nullptr) {
        temp = temp->next;
    }

    temp->next = newNode;
}

// Merge two sorted linked lists
Node* MergeTwoLists(Node* list1, Node* list2) {
    Node dummy;
    dummy.next = nullptr;

    Node* tail = &dummy;

    while (list1 != nullptr && list2 != nullptr) {
        if (list1->data <= list2->data) {
            tail->next = list1;
            list1 = list1->next;
        }
        else {
            tail->next = list2;
            list2 = list2->next;
        }

        tail = tail->next;
    }

    if (list1 != nullptr) {
        tail->next = list1;
    }
    else {
        tail->next = list2;
    }

    return dummy.next;
}

// Print linked list
void PrintList(Node* head) {
    Node* temp = head;

    while (temp != nullptr) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }

    cout << "NULL" << endl;
}

// Delete all nodes
void DeleteList(Node*& head) {
    while (head != nullptr) {
        Node* temp = head;
        head = head->next;
        delete temp;
    }
}

int main() {
    Node* list1 = nullptr;
    Node* list2 = nullptr;

    InsertAtEnd(list1, 1);
    InsertAtEnd(list1, 2);
    InsertAtEnd(list1, 4);

    InsertAtEnd(list2, 1);
    InsertAtEnd(list2, 3);
    InsertAtEnd(list2, 4);

    cout << "List 1: ";
    PrintList(list1);

    cout << "List 2: ";
    PrintList(list2);

    Node* mergedList = MergeTwoLists(list1, list2);

    // The original lists now form one merged list.
    list1 = nullptr;
    list2 = nullptr;

    cout << "Merged List: ";
    PrintList(mergedList);

    DeleteList(mergedList);

    return 0;
}
