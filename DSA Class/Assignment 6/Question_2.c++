#include <iostream>

using namespace std;

struct Node{
    Node* prev = nullptr;
    int data;
    Node* next = nullptr;

    Node(): prev(nullptr),data(),next(nullptr){};

    Node(Node* prev,int value,Node* next): prev(prev),data(value),next(next){};
};

void display(Node* head){

    Node* curr = head;

    do{
        cout<<curr->data<<" ";
        curr = curr->next;
    }while(curr!=head);

    cout<<curr->data<<endl;
}

int main(){

    Node* fifth = new Node(nullptr,50,nullptr);
    Node* fourth = new Node(nullptr,40,fifth);
    Node* third = new Node(nullptr,30,fourth);
    Node* second = new Node(nullptr,20,third);
    Node* head = new Node(fifth,10,second);

    fifth->next = head;
    second->prev = head;
    third->prev = second;
    fourth->prev = third;
    fifth->prev = fourth;

    display(head);

    return 0;
}