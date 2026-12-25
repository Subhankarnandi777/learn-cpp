#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int val){
        data = val;
        next = NULL;
    }
};

void insertAtPosition (Node *&head , int val , int pos){
    if(pos < 1){
        cout << "Invalid Position" << endl;
    }
    Node* newNode = new Node(val);

    if(pos == 1){
        newNode -> next = head;
        head = newNode;
        return;
    }
    Node* temp = head;

    for(int i = 1; i < pos - 1 && temp != NULL; i++){
        temp = temp -> next;
    }

    if (temp == NULL){
        cout << "Invalid Position" << endl;
        delete newNode;
        return;
    }
    newNode -> next = temp -> next;
    temp -> next = newNode;
}

void printList (Node * head){
    Node* temp = head;
    
    while (temp != NULL){
        cout << temp -> data << "->";
        temp = temp -> next;
    }
    
    cout << "NULL" << endl;
}


int main(){
    Node* head = new Node(10);
    head->next = new Node(20);
    head -> next -> next = new Node(30);

    insertAtPosition(head , 15 , 2);
    printList(head);

    while (head != NULL){
        Node* temp = head;
        head = head -> next;
        delete temp;
    }
    
    return 0;
}