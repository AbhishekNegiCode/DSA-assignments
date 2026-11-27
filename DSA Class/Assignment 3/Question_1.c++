#include <iostream>

using namespace std;

#define SIZE 10

class Stack{
    int arr[SIZE];
    int top;

    public:
    Stack(): top(-1){};

    bool isempty(){
        return top == -1;
    }

    bool isfull(){
        return top == SIZE - 1;
    }

    void push(int value){

        if(isfull()){
            cout<<"Stack overflow"<<endl;
            return;
        }

        top++;
        arr[top] = value;
        cout<<"Value inserted"<<endl;
    }

    void pop(){

        if(isempty()){
            cout<<"Stack underflow"<<endl;
            return;
        }

        top--;
        cout<<"Value popped"<<endl;
    }

    void peek(){
        cout<<top<<endl;
    }

    void display(){

        for(int i=0;i<=top;i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }

};

int main(){

    Stack s;
    int choice,value;

    do{
        cout << "1. Push\n";
        cout << "2. Pop\n";
        cout << "3. Is Empty\n";
        cout << "4. Is Full\n";
        cout << "5. Display\n";
        cout << "6. Peek\n";
        cout << "7. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout<<"Enter value to push"<<endl;
            cin>>value;
            s.push(value);
            break;

        case 2:
            s.pop();
            break;

        case 3:
             if(s.isempty()){
                cout<<"Stack Underflow"<<endl;
             }else{
                cout<<"Stack has elements"<<endl;
             }
             break;

        case 4:
             if(s.isfull()){
                cout<<"Stack Overflow"<<endl;
             }else{
                cout<<"Stack has space"<<endl;
             }
             break;

        case 5:
             s.display();
             break;

        case 6:
             s.peek();
             break;

        case 7:
             cout<<"exit"<<endl;
             break;
        
        default:
            break;
        }
    }while(choice!=7);

    return 0;
}