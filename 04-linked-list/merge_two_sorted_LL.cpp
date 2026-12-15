#include<iostream>
#include<vector>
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
/*
Node* MergeTwoSortedLists(Node* & head1 , Node* & head2){
    vector<int>result;
    Node* curr1 = head1;
    Node* curr2 = head2;
    while(curr1 != NULL && curr2 != NULL ){
            if(curr1 -> data > curr2-> data){
                result.push_back(curr2->data);
                curr2= curr2->next;
            }
            else
                {
                result.push_back(curr1->data);
                curr1 = curr1-> next ;
                }
    }
    while(curr1 !=NULL ){
        while(curr1 != NULL){
            result.push_back(curr1->data);
            curr1 = curr1->next;
        }
    }
    while(curr2 !=NULL ){
        while(curr2 != NULL){
            result.push_back(curr2->data);
            curr2 = curr2->next;
        }
    }
    if(result.empty()) return NULL;
    Node* newHead = new Node(result[0]);
    Node* tail = newHead;
    for(int i =1 ; i< result.size() ; i++){
        tail -> next = new Node(result[i]);
        tail = tail -> next;
    }
    return newHead;
}*/
Node* MergeTwoSortedLists(Node* head1 , Node* head2){
    Node dummy(-1);
    Node* tail = &dummy ;
    while(head1 != NULL && head2 != NULL){
        if(head1-> data <= head2 -> data){
            tail -> next = head1 ;
            head1 = head1-> next;
        }
        else{
            tail -> next = head2;
            head2 = head2 -> next ;
        }
        tail = tail -> next;
    }
    tail -> next = (head1 != NULL)? head1 : head2;
    return dummy.next;
}
int main(){
    Node* head1 = NULL;
    Node* head2 = NULL;
    insertAtEnd(head1 , 2);
    insertAtEnd(head1 , 4);
    insertAtEnd(head1 ,7);
    insertAtEnd(head1 , 9);
    insertAtEnd(head2 , 1);
    insertAtEnd(head2 , 2);
    insertAtEnd(head2 , 5);
    insertAtEnd(head2 , 6);
    Node* temp = MergeTwoSortedLists(head1 , head2);
    print(temp );
    return 0 ;
}