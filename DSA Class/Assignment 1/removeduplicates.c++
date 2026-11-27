#include <iostream>

using namespace std;

void removeduplicates(int arr[], int &n){

    for(int i = 0; i < n; i++){

        for(int j = i+1; j < n; j++){

            if(arr[i]==arr[j]){
                for(int k = j;k<n-1;k++){
                    arr[k] = arr[k+1];
                }
                n--;
                j--;
            }
        }
    }

}


int main(){

    int arr[100];
    int n;

    cout << "Enter number of elements" << endl;
    cin >> n;

    cout << "Enter elements of Array" << endl;

    for(int i = 0;i<n;i++){
        cin >> arr[i];
    }

    cout << "Original Array" << endl;
    for(int i = 0; i < n;i++){
        cout << arr[i] << " ";
    }
    cout << endl;

    removeduplicates(arr,n);

    cout << "New Array" << endl;
    for(int i = 0; i < n;i++){
        cout << arr[i] << " ";
    }

    return 0;
}

/***
 * 
 * Two pointer approach
 * #include <iostream>
#include <vector>

using namespace std;

void removedup(vector<int> &v){

    sort(v.begin(),v.end());

    int n = v.size();
    int left = 0;
    int right = 1;

    while(right<n){

        if(v[left]==v[right]){
            right++;
        }else{
            v[left+1] = v[right];
            left++;
            right++;
        }
    }

    for(int i = 0;i<left+1;i++){
        cout<<v[i]<<" ";
    }
}

int main(){

    vector<int> v = {2,4,1,5,3,2,2,1,2,5,6,7,7,8,8,8,9};
    removedup(v);

    return 0;
}
 */