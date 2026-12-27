#include<iostream>
#include<vector>

using namespace std;

class Solution {
public:
    bool ls(vector<int> &nums , int val){
        for(int i= 0; i<nums.size(); i++){
            if(nums[i]== val){
                return true;
            }
        
        }
        return false;
    }
    int longestConsecutive(vector<int>& nums) {
        int longest = 0;
        
        for(int i=0;i<nums.size();i++){
            int k = nums[i];

            int cnt = 1;
            while(ls(nums , k+1)==true){
                cnt++;
                k = k+1;
            }
            longest = max(cnt , longest);
        }
        cout<<longest<<endl;
        return longest;

    }
};

int main(){
    vector<int> nums = {0,3,7,2,5,8,4,6,0,1};    
    Solution s;

    s.longestConsecutive(nums);
    return 0;
}