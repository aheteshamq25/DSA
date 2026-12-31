#include<iostream>
#include<vector>
 
using namespace std;

class Solution {
public:
    int rowIndex(vector<vector<int>> & mat , int n , int m , int col){
        int maxvalue =  -1;
        int idx = -1;
        for(int i=0;i<n;i++){
            if(mat[i][col]>maxvalue){
                maxvalue = mat[i][col];
                idx = i;
            }
        }
        return idx;
    }
    vector<int> findPeakGrid(vector<vector<int>>& mat) {
        int n = mat.size();
        int m = mat[0].size();
        int low = 0;
        int high = m-1;
        while(low<=high){
            int mid = low+ (high-low)/2;
            int maxRowIndex = rowIndex(mat , n,m, mid);
            int left = mid -1 >=0 ? mat[maxRowIndex][mid-1] : -1;
            int right = mid+1 < m ? mat[maxRowIndex][mid+1] : -1;
            if(mat[maxRowIndex][mid]>left && mat[maxRowIndex][mid]> right){
                return {maxRowIndex , mid};
            }else if(mat[maxRowIndex][mid]<left){
                high = mid-1;
            }else{
                low = mid +1;
            }
        }
        return {-1,-1};

    }
};

int main(){
    vector<vector<int>> mat = {{10, 20, 15}, {21, 30, 14}, {7, 16, 32}};
    Solution s;
    vector<int> res = s.findPeakGrid(mat);
    for(auto it: res){
        cout<<it<<" ";
    }
    return 0;
}