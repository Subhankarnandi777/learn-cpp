#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node (int val){
        data = val;
        next = NULL;
    }
};

void insertAtBeginning (Node*& head , int val){
    Node* newNode = new Node(val);

    newNode -> next = head;
    head = newNode;
}

void printlist (Node* head){
    Node* temp = head;

    while(temp != NULL){
        cout << temp -> data << "->";
        temp = temp -> next;
    }
    cout << "NULL" << endl;
}

int main(){
    Node * head = NULL;
    insertAtBeginning(head , 10);
    insertAtBeginning(head , 20);
    insertAtBeginning(head , 30);
    insertAtBeginning(head , 40);

    printlist(head);

    //free memory
    while (head != NULL){
        Node* temp = head;
        head = head -> next;
        delete temp;
    }
    
    return 0;
}