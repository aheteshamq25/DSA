#include<iostream>
#include<vector>

using namespace std;

class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int longest = 0;
        int lastsmaller = INT_MIN;
        int cnt = 1;
        sort(nums.begin(), nums.end()); // {0,0,1,2,3,4,5,6,7,8}
        for(int i=0; i<nums.size(); i++){
    
            if(lastsmaller == nums[i]-1){
                cnt++;
                lastsmaller = nums[i];
               
            }else{
                lastsmaller = nums[i];
                continue;
            }
            longest = max(cnt , longest);
        }
        cout<<longest<<endl;
        return longest;

    }
};

int main(){
    vector<int> nums = {};    
    Solution s;

    s.longestConsecutive(nums);
    return 0;
}