#include <iostream>

using namespace std;

void rowSum(int A[][10],int row,int column){

    for(int i=0;i<row;i++){
        int sum = 0;
        for(int j=0;j<column;j++){
            sum += A[i][j];
        }
        cout<<"Sum of row "<<i<<" = "<<sum<<endl;
    }
}

void columnSum(int A[][10],int row ,int column){

    for(int j=0;j<column;j++){
        int sum = 0;
        for(int i=0;i<row;i++){
            sum += A[i][j];
        }
        cout<<"Sum of column "<<j<<" = "<<sum<<endl;
    }
}

int main(){

    int A[10][10];
    int row,column;

    cout<<"Enter Row and Column of Array" << endl;
    cin >> row;
    cin >> column;

    cout << "Enter Elements of Array" << endl;
    for(int i = 0;i<row;i++){
        for(int j =0;j<column;j++){
            cin >> A[i][j];
        }
    }

    rowSum(A,row,column);
    columnSum(A,row,column);

    return 0;
}