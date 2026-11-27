#include <iostream>

using namespace std;

void bubble(int arr[],int n){

    for(int i = 0 ;i<n-1;i++){

        for(int j = 0;j<n-1-i;j++){

            if(arr[j]>arr[j+1]){
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }

    for(int i = 0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}

int main(){

    int arr[10];
    int n;
    cout<<"Enter size of Array"<<endl;
    cin>>n;
    cout<<"Enter elements of Array"<<endl;

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    bubble(arr,n);
    return 0;
}