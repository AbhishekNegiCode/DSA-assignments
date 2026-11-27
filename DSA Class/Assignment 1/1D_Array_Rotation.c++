#include <iostream>
#include <vector>

using namespace std;

void leftRotation(int leftarr[],int n,int k){

    k = k%n;

    for(int r = 0; r < k ;r++){

        int first = leftarr[0];

        for(int i = 0;i<n-1;i++){

            leftarr[i] = leftarr[i+1];

        }
        leftarr[n-1] = first;
    }
}

void rightRotation(int rightarr[],int n,int k){

    k = k%n;

    for(int r = 0;r<k;r++){

        int last = rightarr[n-1];

        for(int i = n-1;i>0;i--){

            rightarr[i] = rightarr[i-1];

        }
        rightarr[0] = last;
    }
}

void rotate2(vector<int> v, int k){

    k = k % v.size();

    reverse(v.begin(),v.end());
    reverse(v.begin(),v.begin()+k);
    reverse(v.begin()+k,v.end());

    for(auto i:v){
        cout<<i<<" ";
    }
}

void display(int arr[],int n){

    for(int i=0;i<n;i++){
        cout << arr[i] << " ";
    }
}

int main (){

    int arr[100];
    int leftarr[100];
    int rightarr[100];
    int n,k;

    cout << "Enter the size of Array" << endl;
    cin >> n;
    cout << "Enter the element of Array" << endl;

    for(int i=0;i<n;i++){
        cin >> arr[i];
        leftarr[i] = arr[i];
        rightarr[i] = arr[i];
    }

    cout << "Enter K rotation number" << endl;
    cin >> k;

    cout << "left rotation : -" << endl;


    leftRotation(leftarr,n,k);
    display(leftarr,n);
    cout << endl;

    cout<<"right rotation"<<endl;
    
    rightRotation(rightarr,n,k);
    display(rightarr,n);

    return 0;
}