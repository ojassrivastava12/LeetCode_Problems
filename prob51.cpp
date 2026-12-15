#include<iostream>
#include<vector>
#include<string>

// 51. N-Queens

using namespace std;
bool isSafe(vector<string> &board, int n, int r, int c){
    //Horizontal
    for(int j = 0; j<n; j++){
        if(board[r][j]=='Q'){
            return false;
        }
    }
    //Vertical
    for(int j = 0; j<n; j++){
        if(board[j][c]=='Q'){
            return false;
        }
    }
    //Left Diagonal
    for(int i=r, j=c; i>=0 && j>=0; i--, j--){
        if(board[i][j]=='Q'){
            return false;
        }
    }
    //Right Diagonal
    for(int i=r, j=c; i>=0 && j<n; i--, j++){
        if(board[i][j]=='Q'){
            return false;
        }
    }
    return true;
}
void queen(vector<string> &board, int n, int r, vector<vector<string>> &ans){
    if(r == n){
        ans.push_back({board});
        return;
    }

    for(int j = 0; j<n; j++){
        if(isSafe(board, n, r, j)){
            board[r][j]='Q';
            queen(board, n, r+1, ans);
            board[r][j] = '.';
        }
    }

}

int main(){
    int n = 4;

    vector<string> board(n, string(n, '.'));
    vector<vector<string>> ans;
    queen(board, n, 0, ans);
    for(int i = 0; i<ans.size(); i++){
        for(int j = 0; j<ans[i].size(); j++){
            cout<<ans[i][j]<<"\n";
        }
        cout<<"\n";
    }
    return 0;
}
