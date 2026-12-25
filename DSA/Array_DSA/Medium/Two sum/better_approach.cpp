#include<iostream>
#include<vector>
#include<unordered_map>

using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int , int> mp;
        for(int i=0; i<nums.size();i++){
            int k = nums[i];
            int other = target - k;
            if(mp.find(other) !=mp.end()){
                cout<<"{"<<mp[other]<<" , "<<i<<"}"<<endl;
                return {mp[other] , i};
            }
            mp[k] = i;

        }

        return {-1,-1};
    }
};
int main(){
    vector<int> nums = {2, 7, 11, 13};
    Solution s;
    s.twoSum(nums , 13);
    
    return 0;
}