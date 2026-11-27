#include <iostream>

using namespace std;


void matrixMultiplication(int A[][10],int B[][10],int C[][10],int r1,int c1,int c2){

    for(int i = 0;i<r1;i++){
        for(int j = 0;j<c2;j++){

            C[i][j] = 0;

            for(int k = 0;k<c1;k++){
                C[i][j] += A[i][k] * B[k][j];
            }
            
        }
    }
}

void display(int C[][10],int r1,int c2){
    for(int i = 0;i<r1;i++){
        for(int j = 0;j<c2;j++){
            cout<<C[i][j]<<" ";
        }
        cout<<endl;
    }
}

int main(){

    int A[10][10];
    int B[10][10];
    int C[10][10];

    int r1,c1,r2,c2;

    cout << "Enter row and column of matrix A" << endl;
    cin >> r1;
    cin >> c1;

    cout << "Enter row and column of matrix B" << endl;
    cin >> r2;
    cin >> c2;

    if(c1!=r2){
        cout << "Multiplication is not possible";
        return 0;
    }

    cout << "Enter elements of matrix A" << endl;
    for(int i = 0;i<r1;i++){
        for(int j = 0;j<c1;j++){
            cin >> A[i][j];
        }
    }

    cout << "Enter elements of matrix B" << endl;
    for(int i = 0;i<r2;i++){
        for(int j = 0;j<c2;j++){
            cin >> B[i][j];
        }
    }

    matrixMultiplication(A,B,C,r1,c1,c2);
    display(C,r1,c2);

    return 0;
}