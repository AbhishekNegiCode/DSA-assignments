#include <iostream>

using namespace std;

struct Node{
    Node* prev = nullptr;
    char data;
    Node* next = nullptr;
    Node(char value,Node* next):data(value),next(next){};
};

void palindrome(Node* head){

    Node* tail = head;

    while(tail->next!=nullptr){
        tail = tail->next;
    }

    Node* curr = head;

    while(curr!=tail){
        if(curr->data!=tail->data){
            cout<<"Not a palindrome"<<endl;
            return;
        }else{
            curr = curr->next;
            tail = tail->prev;
        }
    }
    cout<<"Is palindrome"<<endl;
}

int main(){

    Node* fifth = new Node('l',nullptr);
    Node* fourth = new Node('e',fifth);
    Node* third = new Node('v',fourth);
    Node* second = new Node('e',third);
    Node* head = new Node('l',second);

    second->prev = head;
    third->prev = second;
    fourth->prev = third;
    fifth->prev = fourth;

    palindrome(head);

    return 0;
}