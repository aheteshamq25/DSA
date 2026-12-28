#include<iostream>
#include<vector>
#include<unordered_map>
 
using namespace std;

class Solution{
    public:
     int upperBound(vector<int>& nums, int target){
        int idx = -1;
        int n = nums.size();
        int low =0;
        int high = n-1;
        while(low<=high){
            int mid = low +(high-low)/2;
            if(target<nums[mid]){
                idx = mid;
                high = mid-1;
            }else{
                low = mid+1;
            }
        }
        return (idx);
    }
};
 
int main(){
        vector<int> nums = {3, 4, 4, 7, 8, 10};
    Solution s;
    cout<<s.upperBound(nums , 5);
    return 0;
}