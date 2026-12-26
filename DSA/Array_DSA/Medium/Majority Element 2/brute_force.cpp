#include<iostream>
#include<vector>

using namespace std;

class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        vector<int> temp;
        for(int i=0;i<nums.size(); i++){
            int k = 0;
            for(int j = i; j<nums.size(); j++){
                if(nums[i]== nums[j]){
                    k++;
                }
                
            }
            if(k>nums.size()/3){
                temp.push_back(nums[i]);
            }
        }
        return temp;
        
    }
};

int main(){
    Solution s;
    vector<int> nums = {1,2};
    vector<int> arr =  s.majorityElement(nums);
    for(auto &x: arr){
        cout<<x<<" ";
    }
    return 0;
}