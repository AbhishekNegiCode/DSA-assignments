#include <iostream>

using namespace std;

struct Node{
    int data;
    Node* next;

    Node(int value,Node* next): data(value),next(next){};
};

void reverseLinkList(Node* &head){

    Node* prev = nullptr;
    Node* curr = head;
    Node* next;

    while(curr!=nullptr){

        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;

    }
    head = prev;
}

void display(Node* head){

    Node* curr = head;
    while(curr!=nullptr){
        cout<<curr->data<<" ";
        curr = curr->next;
    }
    cout<<endl;
}

int main(){

    Node* fifth = new Node(50,nullptr);
    Node* fourth = new Node(40,fifth);
    Node* third = new Node(30,fourth);
    Node* second = new Node(20,third);
    Node* head = new Node(10,second);

    display(head);
    reverseLinkList(head);
    display(head);

    return 0;
}