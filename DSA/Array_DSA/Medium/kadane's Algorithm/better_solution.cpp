#include<iostream>
#include<vector>

using namespace std;

class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int maxsum= INT_MIN;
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