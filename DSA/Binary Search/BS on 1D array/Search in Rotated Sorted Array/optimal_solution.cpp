#include<iostream>
#include<vector>
#include<unordered_map>
 
using namespace std;
 
class Solution {
public:
    int search(vector<int>& nums, int target) {
        int low =0;
        int n= nums.size();
        int high = n-1;
        int idx = -1;
        while(low<high){
            int mid = low+ (high-low)/2;
            if(nums[low]<=nums[mid]){
                if(nums[low]<=target && nums[mid]>=target){
                    high = mid-1;
                }else{
                    low = mid +1;
                }
            }else{
                if(nums[mid]<=target && nums[high]>= target){
                    low = mid+1;
                }else{
                    high = mid-1;
                }
            }
        }
        return idx;
    }
};
int main(){
    vector<int> nums = {4,5,6,7,0,1,2};
    Solution s;
    s.search(nums, 3);
    return 0;
}