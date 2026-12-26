#include<iostream>
#include<vector>
#include<map>

using namespace std;

class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        vector<int> temp;
        map<int, int> mp;
        for(int i=0;i<nums.size(); i++){
            mp[nums[i]]++ ;
        }
        for(auto it: mp){
            if(it.second > nums.size()/3){
                temp.push_back(it.first);
            }
        }
        
        return temp;
        
    }
};

int main(){
    Solution s;
    vector<int> nums = {3,2,3,2};
    vector<int> arr =  s.majorityElement(nums);
    for(auto &x: arr){
        cout<<x<<" ";
    }
    return 0;
}