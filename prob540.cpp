#include<iostream>
#include<vector>

using namespace std;
int main(){
    vector<int> nums = {1,1,2,3,3,4,4,8,8};

    if (nums.size()==1){
        return nums[0];
    }
    
    int i = 0, k = nums.size()-1;

    while(i<=k){
        int m = i + (k-i)/2;
        if(nums[m]!=nums[m-1] && nums[m]!=nums[m+1]){
            cout<<nums[m];
            break;
        }
        if(m%2==0){
            if (nums[m]==nums[m-1]){
                k = m-1;
            }
            else{
                i = m+1;
            }
        }
        else{
            if (nums[m]==nums[m-1]){
                i = m+1;
            }
            else{
                k = m-1;
            }
        }
    }
    return 0;
}
