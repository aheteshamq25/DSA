#include<iostream>
#include<vector>
#include<unordered_map>

using namespace std;

class Solution {
public:
    vector<int> findMissingRepeatingNumbers(vector<int> nums) {
        vector<int> arr;
        unordered_map<int, int> mp;

        int sum = 0;
        int maxSum = nums.size()* (nums.size()+1);
        maxSum = maxSum /2;
        for(int i=0; i<nums.size(); i++){
            mp[nums[i]]++;
            sum += nums[i];
        }

        for(auto it: mp){
            if(it.second == 2){
                arr.push_back(it.first);
                int k = maxSum - sum + it.first;
                arr.push_back(k);
            } 
        }
        return arr;
    }
};

int main(){
    vector<int> nums = {1, 2, 3, 6, 7, 5, 7};
    Solution s;
    vector<int> temp = s.findMissingRepeatingNumbers(nums);
    for(const auto &x: temp){
        cout<<x<<" ";
    }
    return 0;
}