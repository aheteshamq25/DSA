#include<iostream>
#include<vector>

using namespace std;

class Solution {
public:
    vector<int> nextPermutation(vector<int>& nums) {
        int index =-1;
        for(int i = nums.size()-2; i>=0;i--){
            if(nums[i]<nums[i+1]){
                index = i;
                break;
            }
        }
        if(index==-1){
            reverse(nums.begin(), nums.end());
        }
        for(int i=nums.size()-1 ; i>index; i--){
            if(nums[i]>nums[index]){
                swap(nums[i], nums[index]);
                break;
            }
        }
        reverse(nums.begin()+index+1, nums.end());
        return nums;
        
    }
};

int main(){
    Solution s;
    vector<int> nums = {1,2,5,4,3,0,0};
    vector<int> arr=  s.nextPermutation(nums);
    for(const auto &x : arr){
        cout<<x<<" ";
    }
    return 0;
}