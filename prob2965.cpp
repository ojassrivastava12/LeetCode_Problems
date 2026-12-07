#include<iostream>
#include<vector>
#include <unordered_set>

// 2965. Find Missing and Repeated Values

using namespace std;
int main(){
    vector<vector<int>> grid = {{1, 3}, {2, 2}};
    int rn = grid.size();
    int cn = grid[0].size();
    vector<int> ans;
    int a;
    unordered_set<int> s;
    for(int i = 0; i<rn; i++){
        for(int j = 0; j<cn; j++){
            if(s.find(grid[i][j]) != s.end()){
                a = grid[i][j];
                ans.push_back(grid[i][j]);
            }
            s.insert(grid[i][j]);   
        }
    }
    int sum = 0;
    int osum = (((rn*rn)*((rn*rn)+1))/2)+a;
    for (int i = 0; i < rn; i++)
    {
        for (int j = 0; j < cn; j++)
        {
            sum+=grid[i][j];
        }
    }
    ans.push_back(osum-sum);
    for (int i = 0; i < ans.size(); i++)
    {
        cout<<ans[i]<<" ";
    }
    

    return 0;
}
