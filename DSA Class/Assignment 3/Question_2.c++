#include <iostream>
#include <stack>
#include <string>

using namespace std;

void reverseString(string &s,stack<char> &st){

    for(int i=0;i<s.size();i++){
        st.push(s[i]);
    }

    int i = 0;

    while(!st.empty()){

        s[i] = st.top();
        st.pop();
        i++;
    }

    cout<<s<<endl;
}

int main(){

    string s = "StackOverFlow";

    stack<char> st;

    reverseString(s,st);

    return 0;
}