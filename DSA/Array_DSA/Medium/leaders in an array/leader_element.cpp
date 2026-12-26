#include<iostream>
#include<vector>

using namespace std;

class Solution {
public:
    vector<int> leaders(vector<int>& nums) {
      vector<int> leadArray;
      reverse(nums.begin(), nums.end());  // 2 1 3 5 2 1 
      leadArray.push_back(nums[0]);
      int j =0;
      for(int i=1; i<nums.size();i++){
        if(nums[i]>nums[j]){
            leadArray.push_back(nums[i]);
        }
        j++;
      }
      reverse(leadArray.begin(), leadArray.end());
      return leadArray;
    }
};

int main(){
    vector<int> nums = {-3, 4, 5, 1, -30, -10};
    Solution s;
    vector<int> sol = s.leaders(nums);
    for(auto x: sol){
        cout<<x<<" ";
    }
    return 0;
}