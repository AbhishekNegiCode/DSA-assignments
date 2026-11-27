#include <iostream>

using namespace std;

void digonal(int A[][3]){

    int arr[10];

    for(int i = 0;i<3;i++){

        for(int j = 0;j<3;j++){
            if(i==j){
                arr[i]=A[i][j];
            }
        }
    }

    for(int i=0;i<3;i++){
        cout<<arr[i]<<" ";
    }
}

int main(){

    int A[3][3] = {{1,0,0},{0,2,0},{0,0,3}};

    digonal(A);
    return 0;
}