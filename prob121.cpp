#include<iostream>
#include<vector>
#include<algorithm>

// 121. Best Time to Buy and Sell Stock

using namespace std;
int main(){
    vector<int> prices = {7,1,5,3,6,4};
    int mp = 0, bb = prices[0];

    for(int i=1; i<prices.size(); i++){
        if(prices[i]>bb){
            mp = max(mp, prices[i]-bb);

        }
        bb = min(bb, prices[i]);
    }
    cout<<mp;
    return 0;
}
