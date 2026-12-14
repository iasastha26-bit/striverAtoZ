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
    // Destructor
    ~Node(){
        int value = this-> data ;
        // Memory free
        if(this -> next != NULL ){
            delete next ;
            this-> next = NULL;
        }
        cout << " Memory is free for node with data" << value << endl;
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
void removeNthNode(Node* & head , int z){
    if(head == NULL) return ;
    int total_count  = 0 ;
    Node*curr = head;
    while(curr != NULL){
        curr = curr -> next ;
        total_count++;
    }
    // if to remove head node
    if( z== total_count){
        Node* deleteNode= head ;
        head = head -> next ;
        delete deleteNode;
        return ;
    }
    int count = total_count-z-1;
    Node*temp = head;
    int inicount = 0 ;
    for(int i = 0 ; i< count ; i++){
        temp = temp -> next ;
    }
    Node* deleteNode = temp -> next ;
    temp -> next = deleteNode -> next;
    deleteNode -> next = NULL;
    delete deleteNode;
}
int main(){
    Node*head = NULL;
    insertAtEnd(head , 1);
    insertAtEnd(head , 2);
    insertAtEnd(head , 3);
    insertAtEnd(head , 4);
    insertAtEnd(head , 5);
    int z = 3 ;
    removeNthNode(head , z);
    print(head);
}