#include<iostream>
#include<vector>

// 852. Peak Index in a Mountain Array

using namespace std;

int main(){
    vector<int> arr = {0,2,1,0};

    int i = 1, k = arr.size()-2;
    while(i<=k){
        int m = i + (k-i)/2;
        bool x = arr[m-1]<arr[m]>arr[m+1];
        cout<<x<<endl;
        if(arr[m-1]<arr[m] && arr[m]>arr[m+1]){
            cout<<m;
            break;
        }
        else if (arr[m-1]<arr[m]){
            i = m+1;
        }
        else {
            k = m-1;
        }
    }
    return 0;
}
