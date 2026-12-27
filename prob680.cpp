#include<iostream>
#include<string>

// 680. Valid Palindrome II

using namespace std;

bool isPalindrome(string s, int i, int j) {
    while(i < j) {
        if(s[i] != s[j]) {
            return false;
        }
        i++;
        j--;
    }
    return true;
}

int main(){
    string s = "abca";
    int i = 0, j = s.length()-1;
    int k = 0;
    
    while(i < j) {
        if(s[i] != s[j]) {
            if(isPalindrome(s, i+1, j) || isPalindrome(s, i, j-1)){
                k++;
            }
            break;
        }

        i++;
        j--;
    }
    if (k){
        cout<<"True"; 
    }
    else{
        cout<<"False";
    }
    
    return 0;
}