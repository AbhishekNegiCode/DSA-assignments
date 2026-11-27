#include <iostream>

using namespace std;

struct NodeDoubly{
    NodeDoubly* prev = nullptr;
    int data;
    NodeDoubly* next = nullptr;

    NodeDoubly(NodeDoubly* prev,int value,NodeDoubly* next): prev(prev),data(value),next(next){};
};

struct Node{
    int data;
    Node* next = nullptr;
    Node(int value,Node* next): data(value),next(next){};
};

void length(NodeDoubly* head){

    NodeDoubly* curr = head;
    int count = 1;

    while(curr->next!=head){
        count++;
        curr = curr->next;
    }
    cout<<count<<endl;
}

void length2(Node* head2){

    Node* curr = head2;

    int count = 1;
    while(curr->next!=head2){
        curr = curr->next;
        count++;
    }
    cout<<count<<endl;
}

int main(){

    NodeDoubly* fifth = new NodeDoubly(nullptr,50,nullptr);
    NodeDoubly* fourth = new NodeDoubly(nullptr,40,fifth);
    NodeDoubly* third = new NodeDoubly(nullptr,30,fourth);
    NodeDoubly* second = new NodeDoubly(nullptr,20,third);
    NodeDoubly* head = new NodeDoubly(fifth,10,second);

    fifth->next = head;
    second->prev = head;
    third->prev = second;
    fourth->prev = third;
    fifth->prev = fourth;

    length(head);

    Node* fifth2 = new Node(50,nullptr);
    Node* fourth2 = new Node(40,fifth2);
    Node* third2 = new Node(30,fourth2);
    Node* second2 = new Node(20,third2);
    Node* head2 = new Node(10,second2);

    fifth2->next = head2;

    length2(head2);

    return 0;
}