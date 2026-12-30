#include<iostream>
#include<vector>

 
using namespace std;

class Solution {
public:
    int searchRow(vector<int> &nums , int x){
        int n = nums.size();
        int low = 0;
        int high = n-1;
        while(low<=high){
            int mid = low+(high-low)/2;
            if(nums[mid]==x) {
                return true;
            }
            else if(nums[mid]< x){
                low = mid+1;
            }else{
                high = mid-1;
            }
        }
        return false;
    }
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int n = matrix.size();
        int low = 0;
        int high = n-1;
        while(low<=high){
            int mid = low +(high-low)/2;
            if(target>= matrix[mid][0] && target<= matrix[mid].back()){
                return searchRow(matrix[mid], target);
            }else if(target < matrix[mid][0]){
                high = mid-1;
            }else{
                low = mid+1;
            }
        }  
        return false;
    }
};

int main(){
    vector<vector<int>> matrix = {{1, 3, 5, 7}, {10, 11, 16, 20}, {23, 30, 34, 60}};
    // 1,  3,  5,  7
    // 10, 11, 16, 20
    // 23, 30, 34, 60
    int target = 4;
    Solution s;
    cout<<s.searchMatrix(matrix, target);
    return 0;
}