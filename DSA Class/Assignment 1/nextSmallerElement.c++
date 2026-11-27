#include <iostream>
#include <stack>
#include <vector>

using namespace std;

void nextsmaller(vector<int> v){
    vector<int> ans(v.size());
    stack<int> st;

    for(int i=0;i<v.size();i++){

        while(!st.empty() && st.top()>=v[i]){
            st.pop();
        }

        if(st.empty()){
            ans[i] = -1;
        }else{
            ans[i] = st.top();
        }
        st.push(v[i]);
    }

    for(auto i:ans){
        cout<<i<<" ";
    }
}

int main(){

    vector<int> v = {2,1,4,5,6};

    nextsmaller(v);

    return 0;
}