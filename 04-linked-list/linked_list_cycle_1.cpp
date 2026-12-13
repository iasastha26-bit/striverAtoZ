#include<iostream>
#include<vector>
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
Node* iscyclePresent(Node*&head){
if(head == NULL){
    return NULL;
}
Node* fast = head;
Node* slow = head;
// loop until fast reaches the end or meets slow
while(fast != NULL && fast -> next != NULL ){
    fast = fast -> next -> next ;
    slow = slow -> next;
    if(slow == fast ){
        return slow;
    }
}
return NULL;
}
Node* getStartingNode(Node* & head){
    if(head == NULL){
        return NULL;
    }
    Node* intersection = iscyclePresent(head);
    // if no cycle exists , return NULL safely 
    if(intersection == NULL ){
        return NULL;
    }
    Node* slow = head ;
    while(slow != intersection ){
        slow = slow -> next;
        intersection = intersection -> next;
    }
    return slow ;
}
void insertAtEnd(Node*&head ,int data,Node*&tail){
    // no node
    if(head == NULL){
        Node*temp = new Node(data);
        head = temp ;
        tail = temp ;
        temp -> next = NULL;
        
    }
    else{
Node* curr = head;
while(curr-> next != NULL){
    curr = curr->next;
}
Node*temp = new Node(data);
    curr-> next = temp ;
    tail = temp ;
    temp -> next = NULL;
}
}
void print(Node* &head , Node*& tail){
Node* temp = head;
while(temp != tail){
    cout << temp -> data << " " ;
temp = temp -> next;
}
cout << tail-> data << endl;
}
int main(){
    Node* head = NULL;
    Node* tail = NULL;
    insertAtEnd(head , 1 , tail);
    insertAtEnd(head , 2 , tail);
    insertAtEnd(head , 3 , tail);
    insertAtEnd(head , 4 , tail);
    insertAtEnd(head , 5 , tail);
    insertAtEnd(head , 6 , tail);
    insertAtEnd(head , 7 , tail);
    insertAtEnd(head , 8 , tail);
    tail->next = head -> next -> next-> next;
    print (head , tail);
    Node* loopstart = getStartingNode(head);
    if(loopstart != NULL){
        cout << loopstart -> data << endl;
    }else{
        cout << "No cycle is present" << endl;
    }
    return 0 ;
}