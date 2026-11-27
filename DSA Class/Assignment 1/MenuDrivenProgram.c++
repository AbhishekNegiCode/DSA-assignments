#include <iostream>

using namespace std;

void create(int arr[], int &n){

    cout << "Enter nuber of elements ";
    cin >> n;
    cout << "Enter elements " << endl;

    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }
}

void display(int arr[], int n){
    if( n == 0){
        cout << "array is empty" << endl;
        return;
    }
    for (int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
    cout << endl;
}

void insert(int arr[], int &n){
    int element,position;
    cout << "enter element to insert - " << endl;
    cin >> element;
    cout<< "eneter the position - " << endl;
    cin >> position;

    if (position < 0 || position > n){
        cout <<"incorrect position"<< endl;
        return;
    }

    for(int i = n; i > position; i--){
        arr[i] = arr[i-1];
    }
    arr[position] = element;
    n++;
}

void del(int arr[], int &n){
    int delelement;

    if(n==0){
        cout << "Empty Array" << endl;
        return;
    }
    cout << "enter the elements";
    cin >> delelement;

    int position = -1;

    for(int i = 0; i < n; i++){
        if (arr[i] == delelement){
            position = i;
            break;
        }
    }

    if (position == -1){
        cout <<"element not found" << endl;
        return;
    }

    for(int i = position; i < n - 1; i++){
        arr[i] = arr[i+1];
    }
    n--;
}

void linear_search(int arr[], int n){
    int element;

    cout <<"enter element to search";
    cin >> element;

    for (int i = 0; i < n; i ++){
        if (arr[i] == element){
            cout << "position of element is " << i << endl;
            return;
        }
    }
    cout << "element not found" << endl;
}

int main(){

    int arr[100];

    int n = 0;
    int choice;

    do {
        cout << "Enter your choice 1. CREATE 2. DISPLAY 3. INSERT 4. DELETE 5. LINEAR SEARCH 6. EXIT" << endl;

        cin >> choice;

        switch (choice){
            case 1:
                create(arr,n);
                break;

            case 2:
                display(arr,n);
                break;
            case 3:
                insert(arr,n);
                break;
            case 4:
                del(arr,n);
                break;
            case 5:
                linear_search(arr,n);
                break;
            case 6:
                cout << "Exit" << endl;
                break;
            default:
                cout << "invalid choice" << endl;
        }
    }while (choice != 6);

    return 0;
}