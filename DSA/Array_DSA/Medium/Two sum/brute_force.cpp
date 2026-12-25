#include<iostream>
#include<vector>

using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int temp;
        int sum=0;
        for(int i=0;i<nums.size();i++){
            temp = nums[i];
            int sum=0;
            for(int j=0;j<nums.size();j++){
                if(i!=j){
                    sum = temp + nums[j];
                }
                if(sum ==target){
                    cout<<i<<", "<<j<<endl;
                    return {i , j};
                    break;
                }   
            }
        }
        return {0};
    }
};
int main(){
    vector<int> nums = {2, 7, 11, 13};
    Solution s;
    s.twoSum(nums , 13);
    
    return 0;
}