#include<iostream>
#include<vector>
#include<string>

// 443. String Compression

using namespace std;

int main(){
    vector<char> chars = {'a', 'a', 'b', 'b', 'c', 'c', 'c'};
    int n = chars.size();
    int count = 0;
    for(int i = 0; i<chars.size(); i++){
        char a = chars[i];
        int c = 0;
        while(i<n && chars[i]==a){
            c++;
            i++;
        }
        i--;
        if(c == 1){
            chars[count] = a;
            count++;
        }
        else{
            chars[count++] = a;
            string str = to_string(c);
            for(char digit : str){
                chars[count++] = digit;
            }
        }

    }
    chars.resize(count);
    cout<<chars.size();
    return 0;
}
