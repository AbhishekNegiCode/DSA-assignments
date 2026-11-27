#include <iostream>

using namespace std;

struct Node{
    int data;
    Node* next;

    Node(int value,Node* next) : data(value),next(next){};
};

void middle(Node* head){

    Node* slow = head;
    Node* fast = head;

    while(fast!= nullptr && fast->next!=nullptr){

        slow = slow->next;
        fast = fast->next->next;
    }

    cout<<slow->data<<endl;
}

int main(){

    Node* fifth = new Node(50,nullptr);
    Node* fourth = new Node(40,fifth);
    Node* third = new Node(30,fourth);
    Node* second = new Node(20,third);
    Node* head = new Node(10,second);

    middle(head);
    return 0;
}