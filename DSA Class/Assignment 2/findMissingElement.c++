#include <iostream>

using namespace std;

void usingLinearSearch(int arr[],int size){

    int sum = (size*(size+1)/2);
    int actualSum = 0;
    for(int i=0;i<size-1;i++){
        actualSum += arr[i];
    }
    cout<<"Missing Number is "<<sum-actualSum<<endl;
}

int usingBinarySearch(int arr[],int size){

    int low = 0;
    int high = size-1;

    while(low<=high){

        int mid = low+(high-low)/2;

        if(arr[mid]==mid+1){
            low = mid+1;
        }else{
            high = mid-1;
        }
    }
    cout<<"Missing value is "<<low+1<<endl;
    return low+1;
}

int main(){

    int arr[4] = {1,2,4,5};

    int size = 4;

    usingLinearSearch(arr,size);
    usingBinarySearch(arr,size);

    return 0;
}