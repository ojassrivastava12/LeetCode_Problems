#include<iostream>
#include<vector>
#include<string>

// 14. Longest Common Prefix

using namespace std;

string lp(string s1, string s2){
    int x = min(s1.length(), s2.length());
    string c="";
    for(int i = 0; i<x; i++){
        if(s1[i]==s2[i]){
            c+=s1[i];
        }
        else{
            break;
        }
    }
    return c;
}

int main(){
    vector<string> strs = {"flower","flow","flight"};
    string lprefix = strs[0];
    for(int i = 1; i<strs.size(); i++){
        lprefix = lp(lprefix, strs[i]);
    }
    cout<<lprefix;
    return 0;
}
