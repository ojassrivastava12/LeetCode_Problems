#include<iostream>
#include<vector>
#include<string>
#include<algorithm>

// 131. Palindrome Partitioning

using namespace std;


bool isPal(string s){
    string s2 = s;
    reverse(s2.begin(), s2.end());
    return s==s2;
}

void palpart(string s, vector<vector<string>> &ans, vector<string> &parts){
    if(s.size()==0){
        ans.push_back(parts);
        return;
    }

    for(int i = 0; i<s.size(); i++){
        string part = s.substr(0, i+1);

        if(isPal(part)){
            parts.push_back(part);
            palpart(s.substr(i+1), ans, parts);
            parts.pop_back();
        }
    }

}

int main(){
    string s = "aab";
    vector<vector<string>> ans;
    vector<string> parts;
    palpart(s, ans, parts);
    for(int i = 0; i<ans.size(); i++){
        for(int j = 0; j<ans[i].size(); j++){
            cout<<ans[i][j]<<"";
        }
        cout<<"\n";
    }
    return 0;
}
