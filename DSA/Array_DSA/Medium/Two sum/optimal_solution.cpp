#include<iostream>
#include<vector>

using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int left = 0;
        int right = nums.size() -1;
        sort(nums.begin() , nums.end());
        while(left<=right){
         if(target >nums[left]+nums[right]){
            left++;
         }else if(target <nums[left]+nums[right]){
            right--;
         }else{
            cout<<"{"<<left <<", "<<right<<"}"<<endl;
            return {left , right};
         }
        }
        return {0};
    }
};
int main(){
    vector<int> nums = {7, 2, 11, 13};
    Solution s;
    s.twoSum(nums , 13);
    
    return 0;
}