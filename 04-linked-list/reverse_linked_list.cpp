#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node*next;
    Node(int data){
        this-> data = data;
        next = NULL;
    }
};
Node* reverseLinkedList(Node*&head){
    Node*curr = head;
    Node*prev = NULL;
    while(curr != NULL){
        Node* forward = curr -> next;
        curr->next = prev;
        prev = curr;
        curr = forward;
    }
    return prev;
}
void insertAtEnd(Node*&head ,int data){
    // no node
    if(head == NULL){
        Node*temp = new Node(data);
        head = temp ;
        temp -> next = NULL;
    }
    else{
Node* curr = head;
while(curr-> next != NULL){
    curr = curr->next;
}
Node*temp = new Node(data);
    curr-> next = temp ;
    temp -> next = NULL;
}
}
void print(Node* &head){
Node* temp = head;
while(temp != NULL){
    cout << temp -> data << " " ;
temp = temp -> next;
}
}
int main(){
    Node*head = NULL;
    insertAtEnd(head , 1);
    insertAtEnd(head , 2);
    insertAtEnd(head , 3);
    insertAtEnd(head , 4);
    insertAtEnd(head , 5);
    head = reverseLinkedList(head);
    print(head);
    return 0 ;
}