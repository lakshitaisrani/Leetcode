#include<iostream>
using namespace std;
struct Node{
    int data;
    Node* next;
};
void InsertAtBegin(Node* &head,int val){
    Node* newNode = new Node();
    newNode ->data = val;
    newNode ->next = head;

    head = newNode;
}
void InsertAtEnd(Node* &head,int val){
    Node* newNode = new Node();
    newNode->data = val;
    newNode->next = nullptr;

    if(head == nullptr){
        head = newNode;
        return;
    }
    
    Node* temp = head; //temp is pointing to where head is pointing aka 10
    //traverse 
    while(temp->next != nullptr){
        temp = temp->next;
    }
    temp->next = newNode;
}
void InsertAtPos(Node* &head,int val,int pos){
    Node* newNode = new Node();
    newNode ->data = val;
    if(pos == 0){
        newNode->next = head;
        head = newNode;
        return;
    }
    Node* temp = head;
    for(int i=0;i<pos-1;i++){
        temp = temp->next;
    }
    newNode->next = temp->next;
    temp->next = newNode;
}
void DeletionAtBegin(Node* &head){
    if(head == nullptr){
        return;
    }
    Node* temp = head;
    head = head->next;
    delete temp;
}
void DeletionAtEnd(Node* &head){
    if(head == nullptr){
        return;
    }
    if(head->next == nullptr){
        delete head;
        head = nullptr;
        return;
    }
    Node* temp = head;
    while(temp->next->next != nullptr){
        temp = temp->next;
    }
    delete temp->next;
    temp->next = nullptr;
}
void DeletionAtPos(Node* &head,int pos){
    if(head == nullptr || pos<0){
        return;
    }
    if(pos == 0){
        Node* temp = head;
        head = head->next;
        delete temp;
        return;
    }
    Node* temp = head;
    for(int i=0;i<pos-1;i++){
        if(temp->next == nullptr){
            return;
        }
        temp = temp->next;
    }
    if(temp->next == nullptr){ //10->20->Null. delete at pos 5. 
    return;
    }
    Node* NodeToDelete = temp->next;
    temp->next = NodeToDelete->next;
    delete NodeToDelete;

}
int Search(Node* head,int key){
    int pos = 0;
    Node* temp = head;
    while(temp != nullptr){
        if(temp->data == key){
            return pos;
        }
        temp = temp->next;
        pos++;
    }
    return -1;
}
int Length(Node* &head){
    int count = 0;
    Node* temp = head;
    while(temp != nullptr){
        count++;
        temp = temp->next;
    }
    return count;
}
Node* reverse(Node* &head){
    Node* prev = nullptr;
    Node* curr = head;
    Node* next = nullptr;

    while(curr != nullptr){
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    head = prev;
}
int MiddleNode(Node* head){
    Node* slow = head;
    Node* fast = head;
    while(fast != nullptr && fast->next !=nullptr){
        slow = slow->next;
        fast = fast->next->next;
    }
    return slow->data;
}
int main() {
    Node* first = new Node();
    Node* second = new Node();
    Node* third = new Node();

    first ->data = 10;
    second ->data = 20;
    third ->data = 30;

    first ->next = second;
    second ->next = third;
    third ->next = nullptr;

    Node* head = first;

    InsertAtBegin(head,5);
    InsertAtEnd(head,40);
    InsertAtPos(head,25,2);
    DeletionAtBegin(head);
    DeletionAtEnd(head);
    DeletionAtPos(head,1);
    cout << "key found at : ";
    int result = Search(head,20);
    cout << result << endl;
    int len = Length(head);
    cout<< "length of linked list : "<< len << endl;
    reverse(head);
    cout << "\n middle of linked list : "<< MiddleNode(head)<<endl;

    //traversal 
    Node* temp = head;
    while(temp != nullptr){
        cout << temp->data << " ";
        temp = temp->next;
    }
    return 0;
}