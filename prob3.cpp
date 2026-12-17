#include<iostream>
#include<string>
#include<vector>

// 3. Longest Substring Without Repeating Characters

using namespace std;

int main(){
    string s = "sbaa";
    int len=0;
    for(int i = 0; i<s.length(); i++){
        string a = "";
        for(int j = i; j<s.length(); j++){
            if(a.find(s[j]) == string::npos){
                a+=s[j];
                if(len<a.length()){
                    len=a.length();
                }
            }
            else{
                break;
            }
        }
    }
    cout<<len;
    return 0;
}
