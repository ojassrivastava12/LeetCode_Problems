#include<iostream>
#include<vector>
#include<algorithm>

// 268. Missing Number

using namespace std;

int main(){
    vector<int> nums = {3, 0, 1};
    int i;
    sort(nums.begin(), nums.end());
    for(i = 0; i<nums.size(); i++){
        if(nums[i]!=i){
            cout<<i;
            break;
        }
    }
    if(i==nums.size()){
        cout<<i;
    }
    return 0;
}
