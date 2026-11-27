#include <iostream>
#include <unordered_set>

using namespace std;

void countUsingSet(int arr[]){

    unordered_set<int> s;

    for(int i = 0;i<10;i++){
        s.insert(arr[i]);
    }
    int count = s.size();
    cout<<count<<endl;
}

void bruteForce(int arr[]){

    int count = 0;

    for(int i = 0;i<10;i++){

        bool duplicate = false;

        for(int j = 0;j<i;j++){

            if(arr[i]==arr[j]){
                duplicate = true;
                break;
            }
        }
        if(!duplicate){
            count++;
        }
    }
    cout<<count<<endl;
}

int main(){

    int arr[10] = {1,2,2,3,3,4,4,5,5,6};

    countUsingSet(arr);
    bruteForce(arr);

    return 0;
}