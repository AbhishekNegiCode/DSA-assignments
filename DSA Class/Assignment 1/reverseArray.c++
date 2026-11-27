#include <iostream>

using namespace std;

void reverse(int arr[],int n){

    int left = 0;
    int right = n-1;

    while(left<right){

        int temp = arr[left];
        arr[left] = arr[right];
        arr[right] = temp;

        left++;
        right--;
    }
}

void display(int arr[],int n){

    for(int i = 0;i<n;i++){
        cout << arr[i] << " ";
    }
}

int main(){
    int arr[100];
    int n,m;
    cout << "Enter size of Array" << endl;
    cin >> n;
    cout << "Enter the elements of Array" << endl;

    for(int i = 0;i<n;i++){
        cin >> arr[i];
    }

    reverse(arr,n);
    cout << "Array after reverse" << endl;
    display(arr,n);

    return 0;
}