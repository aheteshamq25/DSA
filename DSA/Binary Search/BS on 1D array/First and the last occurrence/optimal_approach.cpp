#include<iostream>
#include<vector>
#include<unordered_map>
 
using namespace std;
 

class Solution {
public:
    int searchElement(vector<int>& nums, int target){
        int idx = -1;
        int n = nums.size();
        int low =0;
        int high = n-1;
        while(low<=high){
            int mid = low +(high-low)/2;
            if(target ==nums[mid]){
                return mid;
            }else if(target<nums[mid]){
                high = mid-1;
            }else{
                low = mid+1;
            }
        }
        return -1;
    }
    
    int lowerBound(vector<int>& nums, int target){
        int idx = -1;
        int n = nums.size();
        int low =0;
        int high = n-1;
        while(low<=high){
            int mid = low +(high-low)/2;
            if(target<=nums[mid]){
                idx = mid;
                high = mid-1;
            }else{
                low = mid+1;
            }
        }
        return idx;
    }
    int upperBound(vector<int>& nums, int target){
        int idx = -1;
        int n = nums.size();
        int low =0;
        int high = n-1;

        while(low<=high){
            int mid = low +(high-low)/2;
            if(target<nums[mid]){
                high = mid-1;
            }else{
                low = mid+1;
            }
        }
        return (low-1);
    }
    vector<int> searchRange(vector<int>& nums, int target) {
        if(nums.empty()) return {-1,-1};
        vector<int> temp;
        if(searchElement(nums, target) != -1){
            temp.push_back(lowerBound(nums , target));
            temp.push_back(upperBound(nums , target));
        }
        if(temp.empty()) return {-1 ,-1};
        return temp;
    }
};
 
int main(){
    vector<int> nums = {1,1};
    Solution s;
    vector<int> res = s.searchRange(nums , 1);
    for(auto it: res){
        cout<<it<<" ";
    }
    return 0;
}