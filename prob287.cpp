#include<iostream>
#include<vector>
#include<unordered_set>

// 287. Find the Duplicate Number

using namespace std;

int main(){
    vector<int> nums = {1, 3, 4, 2, 2};

    unordered_set<int> s;
    for(int i = 0; i<nums.size(); i++){
        if(s.find(nums[i]) != s.end()){
            cout<<nums[i];
            break;
        }
        s.insert(nums[i]);
    }
    return 0;
}
