#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node* next ;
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
Node* rotateLL(Node* & head , int k, Node* &tail ){
int n = 1 ;
Node* temp = head;
while(temp -> next != NULL){
    n++;
    temp = temp -> next;
}
k = k%n;
if(k == 0 ) return head ;
tail = temp ;
Node* curr = head;
while(curr -> next != NULL){
    curr = curr-> next;
}
curr-> next = head;
int count = 0 ;
Node* dummy = head;
while(count != n-k-1){
    count ++;
    dummy = dummy -> next ;
}
tail = dummy ;
head = dummy -> next ;
dummy -> next = NULL;
return head;
}
int main(){
    Node* head = NULL;
    Node* tail = NULL;
insertAtEnd(head , 1);
insertAtEnd(head , 2);
insertAtEnd(head , 3);
insertAtEnd(head , 4);
insertAtEnd(head , 5);
print (head);
rotateLL(head , 2, tail);
cout << endl;
print(head);
return 0 ;
}