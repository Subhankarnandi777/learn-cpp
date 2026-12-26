#include <iostream>
using namespace std;

class Node{
public:
    int data;
    Node* next;

    Node(int val){
        data = val;
        next = NULL;
    }
};

void deleteLast (Node*& head){
    if(head == NULL){
        cout << "linked List is empty" << endl;
        return;
    }

    if(head -> next == NULL){
        delete head;
        head = NULL;
        return;
    }

    Node* temp = head;
    while(temp -> next -> next != NULL){
        temp = temp -> next;
    }
    delete temp -> next;
    temp -> next = NULL;
}

void printList(Node* head){
    Node* temp = head;
    while(temp != NULL){
        cout << temp -> data << "->";
        temp = temp -> next;
    }
    cout << "NULL" << endl;
}

int main(){
    Node* head = new Node(10);
    head -> next = new Node(20);
    head -> next -> next = new Node(30);

    cout << "Before Deletion :";
    printList(head);

    deleteLast(head);

    cout << "After Deletion:";
    printList(head);

    while(head != NULL){
        Node* temp = head;
        head = head -> next;
        delete temp;
    }
    
    return 0;
}