#include<iostream>
#include<vector>

using namespace std;

class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int maxsum= INT_MIN;
        for(int i=0; i<nums.size();i++){
            for(int j=i;j<nums.size();j++){
                int sum =0;
                for(int k=i;k<j;k++){
                    sum += nums[k];
                }
                maxsum = max(sum , maxsum);
            }
        }
        cout<<maxsum<<endl;
       return maxsum; 
    }
};

int main(){
    Solution s;
    vector<int> nums = {-2,1,-3,4,-1,2,1,-5,4};
    s.maxSubArray(nums);
    return 0;

}