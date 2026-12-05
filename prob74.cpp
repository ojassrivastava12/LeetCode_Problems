// 74. Search a 2D Matrix

// Due to a lot of return functions used in this answer i have pasted the leetcode boiler plate to demonstrate the solution.
class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int rn = matrix.size();
        int cn = matrix[0].size();
        int i = 0, k = rn-1;
        while(i<=k){
            int m = i+(k-i)/2;
            if(matrix[m][0]<=target && matrix[m][cn-1]>=target){
                int a = 0, b = cn-1;

                while(a<=b){
                    int mn = a+(b-a)/2;
                    if(matrix[m][mn]==target){
                        return true;
                    }
                    else if(target>matrix[m][mn]){
                        a = mn+1;
                    }
                    else if(target<matrix[m][mn]){
                        b = mn-1;
                    }
                }
                return false;
            }
            else if(target<matrix[m][0]){
                k = m-1;
            }
            else if(target>matrix[m][cn-1]){
                i = m+1;
            }
        }
        return false;
    }
};
