#include<iostream>
#include<vector>

// 54. Spiral Matrix

using namespace std;

int main(){
    vector<vector<int>> matrix = {
        {1, 2, 3}, 
        {4, 5, 6}, 
        {7, 8, 9}
    };
    int rn = matrix.size();
    int cn = matrix[0].size();
    vector<int> ans;
    int sr = 0, sc = 0; 
    int er = rn-1, ec = cn-1;
    
    while(sr<=er && sc<=ec){
        //top
        for(int i = sc; i<=ec; i++){
            ans.push_back(matrix[sr][i]);
        }
    
        //right
        for(int i = sr+1; i<=er; i++){
            ans.push_back(matrix[i][ec]);
        }
    
        //bottom
        for(int i = ec-1; i>=sc; i--){
            if(sr==er){
                break;
            }
            ans.push_back(matrix[er][i]);
        }
    
        //left
        for(int i = er-1; i>=sr+1; i--){
            if(sc==ec){
                break;
            }
            ans.push_back(matrix[i][sc]);
        }
        sr++, sc++;
        er--, ec--;

    }
    for(int i = 0; i<ans.size(); i++){
        cout<<ans[i]<<" ";
    }
    return 0;
}
