#include<iostream>
#include<string>
#include<vector>
// 567. Permutation in String

using namespace std;
int main(){
    string s1 = "adc";
    string s2 = "dcda";
    vector<int> fre(26, 0);
    for(int i = 0; i<s1.length(); i++){
        fre[s1[i]-'a']++;
    }
    int slot_size = s1.length();
    for(int i = 0; i<=s2.length()-slot_size; i++){
        int slot_index = 0, id = i;
        vector<int> slot_fre(26, 0);
        while(slot_index<slot_size && i<s2.length()){
            slot_fre[s2[id]-'a']++;
            slot_index++;
            id++;
        }
        if(fre==slot_fre){
            cout<<"true";
            break;
        }
    }
    
    return 0;
}
