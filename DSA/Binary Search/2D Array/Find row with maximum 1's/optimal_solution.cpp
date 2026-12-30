#include<iostream>
#include<vector>
#include<unordered_map>
 
using namespace std;
// [1,1,1]
// [0,0,1]
// [0,0,0]
class Solution {
  public:
    int lowerBound(vector<int> &nums , int target){
        int n = nums.size();
        int low = 0;
        int high = n-1;
        int ans =n;
        while (low<=high)
        {
            int mid = low +(high-low)/2;
            if(nums[mid]>= target){
                ans = mid;
                high = mid -1;
            }else{
                low = mid +1;
            }
        }
        return ans;
        
    }
    int rowWithMax1s(vector<vector<int>> &mat) {
        int n = mat.size();
        int cnt_max = 0;
        int idx = -1;

        for(int i=0;i<n;i++){
            int cnt_ones = mat[0].size()-  lowerBound(mat[0] , 1);
            if(cnt_ones > cnt_max){
                cnt_max = cnt_ones;
                idx = i;
            }
        }
        return idx;
    }
};


int main(){
    vector<vector<int>> nums ={ {0, 0, 0}, {0, 0, 0}, {0, 0, 0}};
    Solution s;
    cout<<s.rowWithMax1s(nums);
    return 0;
}

