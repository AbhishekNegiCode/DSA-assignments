#include <iostream>

using namespace std;

void transpose(int A[][10],int T[][10],int row,int column){

    for(int i=0;i<row;i++){
        for(int j=0;j<column;j++){
            T[j][i] = A[i][j];
        }
    }
}

void display(int T[][10],int row,int column){

    for(int i=0;i<row;i++){
        for(int j=0;j<column;j++){
            cout<<T[i][j]<<" ";
        }
        cout << endl;
    }
}


int main(){

    int A[10][10];
    int T[10][10];

    int row,column;

    cout << "Enter row and column"<< endl;
    cin >> row;
    cin >> column;

    cout << "Enter elements of Array" << endl;

    for(int i = 0;i<row;i++){
        for(int j = 0;j<column;j++){
            cin >> A[i][j];
        }
    }

    transpose(A,T,row,column);
    display(T,column,row);

    return 0;
}