#include<iostream>
#include<vector>
#include<algorithm>

// 88. Merge Sorted Array

using namespace std;

int main(){
    vector<int> nums1 = {1, 2, 3, 0, 0, 0};
    int m = 3;
    vector<int> nums2 = {2, 5, 6};
    int n = 3;
    vector<int> ans;
    for(int i = 0, k = m; i<n; i++, k++){
        nums1[k] = nums2[i];
    }
    sort(nums1.begin(), nums1.end());

    for(int i = 0; i<nums1.size(); i++){
        cout<<nums1[i]<<", ";
    }

    return 0;
}
