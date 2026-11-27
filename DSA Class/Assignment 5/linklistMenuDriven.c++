#include <iostream>

using namespace std;

struct Node{

    int data;
    Node* next=nullptr;

    Node(int value) : data(value){};

    Node(int value,Node* next) : data(value),next(next){};
};

void insertAtBegining(Node* &head,int value){

    Node* newnode = new Node(value);

    newnode->next = head;
    head = newnode;

}

void insertAtmiddle(Node* &head,int value,int after){

    Node* newnode = new Node(value);

    Node* curr = head;

    while(curr->data!=after){
        curr = curr->next;
    }
    newnode->next = curr->next;
    curr->next = newnode;
}

void insertAtend(Node* &head,int value){

    Node* newnode = new Node(value);

    Node* curr = head;

    while(curr->next!=nullptr){
        curr = curr->next;
    }
    curr->next = newnode;
}

void deleteAtbegining(Node* &head){

    Node* temp = head;
    head = head->next;
    delete(temp);

}

void deleteAtmiddle(Node* &head,int value){

    Node* curr = head;

    while(curr->next->data!=value){
        curr = curr->next;
    }
    Node* temp = curr->next;
    curr->next = curr->next->next;
    delete(temp);
}

void deleteAtend(Node* &head){

    Node* curr = head;

    while(curr->next->next!=nullptr){
        curr = curr->next;
    }
    Node* temp = curr->next;
    curr->next = nullptr;
    delete(temp);
}

void search(Node* head,int value){

    Node* curr = head;
    int index = 0;

    while(curr->data!=value){
        curr = curr->next;
        index++;
    }
    cout<<endl;
    cout<<"Index of the Value is : "<<index<<endl;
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

    Node* five = new Node(50,nullptr);
    Node* fourth = new Node(40,five);
    Node* third = new Node(30,fourth);
    Node* second = new Node(20,third);
    Node* head = new Node(10,second);

    while(true){

    int n;
    cout<<"Enter the 1. for insertion at begining 2. insertion at middle 3. insertion at the end 4. deleteion at the begining 5. deleteion at the middle 6. deletion at the end 7. searching 8. to display 9. to exit"<<endl;
    cin>>n;
        int value;
    int after;

    switch (n)
    {
    case 1:
        cout<<"Enter the value to insert"<<endl;
        cin>>value;
        insertAtBegining(head,value);
        break;
    
    case 2:
        cout<<"Enter the value to insert and after"<<endl;
        cin>>value;
        cin>>after;
        insertAtmiddle(head,value,after);
        break;

    case 3:
        cout<<"Enter the value to insert"<<endl;
        cin>>value;
        insertAtend(head,value);
        break;

    case 4:
        deleteAtbegining(head);
        break;

    case 5:
        cout<<"Enter the value to delete"<<endl;
        cin>>value;
        deleteAtmiddle(head,value);
        break;

    case 6:
        deleteAtend(head);
        break;
        
    case 7:
        cout<<"Enter the value to search"<<endl;
        cin>>value;
        search(head,value);
        break;
    
    case 8:
        display(head);
        break;

    case 9:
        return 0;
        break;

    default:
        break;
    }
    }

    return 0;
}