#include<iostream>
#include<vector>
#include<string>
#include<algorithm>

// 5. Longest Palindromic Substring

using namespace std;



int main(){
    string s = "babad";
    vector<string> subs;
    
    string ans = "";
    int maxLen = 0;
    for(int i = 0; i<s.length(); i++){
        int r = i , l = i+1;
        while(r>=0 && l<s.length() && s[r]==s[l]){
            r--;
            l++;
        }
        string ms = s.substr(r + 1, l - r - 1);
        if(ms.length() > maxLen){
            maxLen = ms.length();
            ans = ms;
        }
        r = i , l = i;
        while(r>=0 && l<s.length() && s[r]==s[l]){
            r--;
            l++;
        }
        ms = s.substr(r + 1, l - r - 1);
        if(ms.length() > maxLen){
            maxLen = ms.length();
            ans = ms;
        }
    }
    cout<<ans;
    return 0;
}
