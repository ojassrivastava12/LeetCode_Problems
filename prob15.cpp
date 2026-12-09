#include<iostream>
#include<algorithm>
#include<vector>

// 15. 3Sum

using namespace std;

int main(){
    vector<int> nums = {-1, 0, 1, 2, -1, -4};
    sort(nums.begin(), nums.end());
    vector<vector<int>> ans;
    for(int i = 0; i<nums.size(); i++){
        if(i>0 && nums[i]==nums[i-1]){
            continue;
        }
        if(nums[i] > 0) break;
        int j = i+1, k = nums.size()-1;
        while(j<k){
            if(nums[j]+nums[i]+nums[k]==0){
                ans.push_back({nums[i], nums[j], nums[k]});
                j++; 
                k--;
                while(j < k && nums[j] == nums[j-1]){
                    j++;
                }

                while(j < k && nums[k] == nums[k+1]){
                    k--;
                }
            }
            else if(nums[j]+nums[i]+nums[k]>0){
                k--;
            }
            else if(nums[j]+nums[i]+nums[k]<0){
                j++;
            }
            while(j<k && nums[j]==nums[j-1]){
                j++;
            }
        }
    }
    for(auto i : ans){
        for(int x : i){
            cout << x << " ";
        }
        cout << endl;
    }
    return 0;
}
