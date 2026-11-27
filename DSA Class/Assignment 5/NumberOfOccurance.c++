#include <iostream>

using namespace std;

struct Node{
    int data;
    Node* next = nullptr;

    Node(int value,Node* next) : data(value),next(next){};
};

void count(Node* &head,int key){

    Node* curr = head;
    int counter = 1;

    while(curr!=nullptr){

        if(curr->next->data == key){
            counter++;
            Node* temp = curr->next;
            curr->next = curr->next->next;
        }
        curr = curr->next;
    }
    cout<<"Number of Occurance of key is : "<<counter<<endl;
}

void display(Node* head){

    Node* curr = head;

    while(curr!=nullptr){
        cout<<curr->data<<" ";
        curr = curr->next;
    }
}

int main(){

    Node* five = new Node(1,nullptr);
    Node* fourth = new Node(3,five);
    Node* third = new Node(1,fourth);
    Node* second = new Node(2,third);
    Node* head = new Node(1,second);

    int key = 1;

    count(head,key);
    display(head);

    return 0;
}