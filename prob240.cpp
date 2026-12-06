#include<iostream>
#include<vector>

// 240. Search a 2D Matrix II

using namespace std;
int main(){
    vector<vector<int>> matrix = {
        {1, 4, 7, 11, 15}, 
        {2, 5, 8, 12, 19}, 
        {3, 6, 9, 16, 22}, 
        {10, 13, 14, 17, 24}, 
        {18, 21, 23, 26, 30}
    };
    int target = 5;

    int rn = matrix.size();
    int cn = matrix[0].size();
    int i = 0, k = cn-1;
    while(i<=rn && k>=0){
        if(matrix[i][k]==target){
            cout<<"True";
            break;
        }
        else if(target>matrix[i][k]){
            i++;
        }
        else if(target<matrix[i][k]){
            k--;
        }
    }
    return 0;
}
