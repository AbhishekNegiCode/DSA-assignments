#include <iostream>

using namespace std;

int binarySearch(int arr[],int n,int target){

    int first = 0;
    int last = n-1;

    while(first<=last){

        int mid = first+(last-first)/2;
        
        if(arr[mid]==target){
                cout<<"Value is at index "<<mid;
                return 0;
            }

            if(target<arr[mid]){
                last = mid-1;
            }else{
                first = mid+1;
            }
    }
    return -1;

}

int main(){

    int arr[100];
    int n;
    int target;
    cout<<"Enter the size of an Array"<<endl;
    cin>>n;
    
    cout<<"Enter elements of an Array"<<endl;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    cout<<"Enter the target value"<<endl;
    cin>>target;

    binarySearch(arr,n,target);

    return 0;
}