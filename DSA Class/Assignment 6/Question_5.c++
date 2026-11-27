#include <iostream>

using namespace std;

struct Node{
    int data;
    Node* next = nullptr;

    Node(int data,Node* next): data(data),next(next){};
};

bool circularOrNot(Node* head){

    Node* curr = head;

    if(head == nullptr){
        cout<<"List is Not circular"<<endl;
        return false;
    }

    while(curr!=nullptr && curr->next!=head){
        curr = curr->next;
    }

    if(curr!=nullptr && curr->next == head){
        cout<<"List is circular"<<endl;
        return true;
    }else{
        cout<<"List is not circular"<<endl;
        return false;
    }
}

int main(){

    Node* fourth = new Node(40,nullptr);
    Node* third = new Node(30,fourth);
    Node* second = new Node(20,third);
    Node* head = new Node(10,second);

    fourth->next = head;

    circularOrNot(head);

    return 0;
}