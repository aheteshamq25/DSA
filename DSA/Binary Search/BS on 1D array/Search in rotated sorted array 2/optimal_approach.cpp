#include<iostream>
#include<vector>
#include<unordered_map>
 
using namespace std;
 
class Solution {
public:
    bool search(vector<int>& nums, int target) {
        int n=nums.size();
        int low = 0;
        int high = n-1;

        while(low<=high){
            int mid = low + (high -low)/2;
            if(nums[mid]== target) return true;
            if(nums[low]==nums[mid] && nums[mid]== nums[high]){
                low++;
                high--;
                continue;
            }
            if(nums[low]<=nums[mid]){
                if(nums[low]<=target && nums[mid]>= target){
                    high = mid-1;
                }else{
                    low = mid+1;
                }
            }else{
                if(nums[high]>=target && nums[mid]<= target){
                    low = mid +1;
                }else{
                    high = mid -1;
                }
            }
        }
        return false;
    }
};

int main(){
    vector<int> nums = {2,5,6,0,0,1,2};
    Solution s;
    s.search(nums , 0);
    return 0;
}