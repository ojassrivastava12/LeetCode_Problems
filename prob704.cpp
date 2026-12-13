#include<iostream>
#include<vector>

// 704. Binary Search

using namespace std;

int main(){
    vector<int> nums = {-1, 0, 3, 5, 9, 12};
    int target = 9;

    int i = 0, j = nums.size()-1;
    while(i<=j){
        int m = i+(j-i)/2;
        if(nums[m]==target){
            cout<<"True";
            break;
        }
        else if(nums[m]>target){
            j=m-1;
        }
        else{
            i=m+1;
        }
    }
    return 0;
}
