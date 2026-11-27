#include <iostream>

using namespace std;

void countInversion(int arr[]){

    int count = 0;

    for(int i = 0;i<10-1;i++){

        for(int j = i+1;j<10;j++){

            if(arr[i]>arr[j]){
                count++;
            }
        }
    }

    cout<<count<<endl;
}

int main(){

    int arr[10] = {1,2,3,4,5,6,7,8,9,9};
    countInversion(arr);

    return 0;
}