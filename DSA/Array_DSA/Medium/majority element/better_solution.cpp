#include<iostream>
#include<map>
#include<vector>

using namespace std;

class Solution {
public:
    int majorityElement(vector<int>& nums) {
        map<int , int> mp;
        for(int i=0;i<nums.size(); i++){
            mp[nums[i]]++;
        }
        for(auto it: mp){
            if(it.second > nums.size()/2){
                return it.first ;
            }
        }
        return -1;
        
    }
};

int main(){
    Solution s;
    vector<int> nums = {2,2,1,1,1,2,2 ,1,1,1,1,1};
    int k = s.majorityElement(nums);

    cout<<k<<endl;


    return 0;
}