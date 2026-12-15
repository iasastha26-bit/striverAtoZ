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
Node* reverseLL(Node*& head){
    Node* prev = NULL;
    Node* curr = head;
    while(curr != NULL){
        Node* forward = curr-> next ;
        curr-> next = prev;
        prev = curr;
        curr = forward;
    }
    return prev;
}
bool isLLPalindrome(Node*&head){
Node* slow = head ;
Node* fast = head;
while(fast->next != NULL && fast -> next != NULL && fast -> next -> next != NULL ){
    fast = fast -> next -> next ;
    slow = slow -> next;
}
Node* head2 = reverseLL(slow -> next);
Node* first = head;
Node* second = head2;
bool result = true;
while(second != NULL){
    if(first -> data != second -> data){
        result = false ;
        break;
    }
    first = first -> next ;
    second = second -> next;
}
return result ;
}
int main(){
    Node* head = NULL;
    insertAtEnd(head , 3);
    insertAtEnd(head , 7);
    insertAtEnd(head , 5);
    insertAtEnd(head , 7);
    insertAtEnd(head , 3);
    print(head);
    cout << endl;
    cout << isLLPalindrome(head);
    return 0 ;
}