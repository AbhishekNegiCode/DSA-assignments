#include <iostream>

using namespace std;

struct Node{
    int data;
    Node* prev = nullptr;
    Node* next = nullptr;

    Node(int data):data(data){};
    Node(int data,Node* prev,Node* next):data(data),prev(prev),next(next){};
};

void insertionAtBegining(int value, Node* &head){

    Node* curr = head;
    Node* val = new Node(value);

    while(curr->next!=head){
        curr = curr->next;
    }
    curr->next = val;
    val->prev = curr;
    val->next = head;
    head->prev = val;
    head = val;
}

void display(Node* head){

    Node* curr = head;

    while(curr->next != head){
        cout<<curr->data<<" ";
        curr = curr->next;
    }
}

int main(){

    Node* head = new Node(10);
    Node* second = new Node(20);
    Node* third = new Node(30);
    Node* fourth = new Node(40);

    head->next = second;
    head->prev = fourth;
    second->prev = head;
    second->next = third;
    third->prev = second;
    third->next = fourth;
    fourth->prev = third;
    fourth->next = head;

    insertionAtBegining(5,head);
    display(head);

    return 0;
}