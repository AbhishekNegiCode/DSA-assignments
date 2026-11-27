#include <iostream>
#include <stack>
#include <string>

using namespace std;

bool balancedPar(string expression){

    stack<char> st;

    for(auto ch:expression){

        if(ch=='(' || ch=='{' || ch=='['){
            st.push(ch);
        }

        if(ch==')' || ch=='}' || ch==']'){

            if(st.empty()){
                return false;
            }

            if(ch==')' && st.top()=='(' || ch=='}' && st.top()=='{' || ch==']' && st.top()=='['){
                st.pop();
            }else{
                return false;
            }
        }
    }
    return st.empty();
}

int main(){

    string expression;
    cout<<"Enter an expression"<<endl;
    cin>>expression;

    bool answer = balancedPar(expression);

    cout<<answer<<endl;
    
    return 0;
}