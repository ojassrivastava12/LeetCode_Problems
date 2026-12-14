#include<iostream>
#include<vector>

using namespace std;

void ps(vector<int> &nums, vector<int> &ans, int i, vector<vector<int>> &values){
    if(i==nums.size()){
        values.push_back({ans});
        return;
    }
    ans.push_back(nums[i]);
    ps(nums, ans, i+1, values);
    ans.pop_back();
    ps(nums, ans, i+1, values);


}

int main(){
    vector<int> nums = {1, 2, 3};
    vector<int> ans;
    vector<vector<int>> values;
    ps(nums, ans, 0, values);


    for(int i = 0; i<values.size(); i++){
        for(int j = 0; j<values[i].size(); j++){
            cout<<values[i][j]<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
