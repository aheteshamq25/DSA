#include<iostream>
#include<vector>
#include<unordered_map>
 
using namespace std;

class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int n = nums.size();
        int low = 0;
        int high = n-1;
        int ans = n;
        
        while(low<=high){
            int mid = (high+low)/2;
            if(target == nums[mid]){
                return mid;
            }else if(target<=nums[mid]){
                ans = mid;
                high = mid-1;
            }else{
                low = mid+1;
            }
        }
        if(target < nums[0]) return 0;
       cout<<ans<<endl;
        return ans;
    }
};
 
 
int main(){
    Solution s;
    vector<int> nums = {1 ,3,5,6};
    s.searchInsert(nums , 2);
    return 0;
}