#include<iostream>
#include<string>
#include<algorithm>

// 151. Reverse Words in a String

using namespace std;

int main(){
    string s = "the sky is blue";
    reverse(s.begin(), s.end());
    string ans = "";
    for(int i = 0; i<s.length(); i++){
        string k = "";
        while(i<s.length() && s[i]!=' '){
            k+=s[i];
            i++;
        }
        reverse(k.begin(), k.end());
        if(k.length()>0){
            ans = ans+k+" ";
        }
    }
    ans.pop_back();
    cout<<ans;
    return 0;
}
