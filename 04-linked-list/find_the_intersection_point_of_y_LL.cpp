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
Node* findTheIntersectionPoint(Node* &head1 , Node* &head2 ){
if(head1 == NULL || head2 == NULL) return NULL;
Node* d1 = head1;
Node* d2 = head2;
while(d1 != d2){
    d1 = (d1 == NULL) ? head2 : d1 -> next ;
    d2 = (d2 == NULL) ? head1 : d2 -> next;
}
return d1;
}
int main(){
    Node* head1 = NULL;
    Node* head2 = NULL;
    insertAtEnd(head1 , 1);
    insertAtEnd(head1 , 2);
    insertAtEnd(head1 , 3);
    insertAtEnd(head1 , 4);
    insertAtEnd(head1 , 5);
    insertAtEnd(head2 , 7);
    insertAtEnd(head2 , 8);
    insertAtEnd(head2 , 4);
    insertAtEnd(head2 , 5);
    int intersectVal = 4;
    int skipA = 3;
    int skipB = 2;
    int count1 = 1 ;
    Node* temp1 = head1 ;
    while(skipA != count1 ){
        temp1 = temp1 ->next ;
        count1 ++ ;
    }
    Node* temp2 = head2;
    int count2 = 0;
    while(skipB != count2 ){
        temp2 = temp2 ->next ;
        count2 ++ ;
    }
    temp1-> next = temp2 ;
    Node* result = findTheIntersectionPoint(head1 , head2);
    cout << result-> data << endl;
    return 0 ;
}