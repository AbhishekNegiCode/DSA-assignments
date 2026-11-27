#include <iostream>
#include <string>

using namespace std;

string concatenate(string s1, string s2){
    cout<<s1+" "+s2<<endl;
    return s1+s2;
}

void reverse(string s1){

    int first = 0;
    int last = s1.size()-1;

    while(first<=last){
        swap(s1[first],s1[last]);
        first++;
        last--;
    }
    cout<<"Reversed String is "<<s1<<endl;
}

void deleteVowels(string s1){

    for(char c:s1){
        if(c=='a' || c=='e' || c=='i' || c=='o' || c=='u'){
            continue;
        }else{
            cout<<c;
        }
    }
    cout<<endl;
}

void sort(string &s1){

    int n = s1.size();

    for(int i = 0;i<n-1;i++){

        for(int j = 0;j<n-1-i;j++){

            if(s1[j]>s1[j+1]){
                swap(s1[i],s1[j+1]);
            }
        }
    }
    cout<<s1<<endl;
}

void upperToLower(string s1){

    //string lower;

    for(char &ch : s1){

        ch = tolower(ch);

        //lower += tolower(ch);
    }

    cout<<s1<<endl;
    //cout<<lower<<endl;
}

int main(){

    string s1 = "HELLO";
    string s2 = "World";

    concatenate(s1,s2);
    reverse(s1);
    deleteVowels(s1);
    sort(s1);
    upperToLower(s1);

    return 0;
}