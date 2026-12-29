#include<iostream>
#include<vector>
#include<unordered_map>
 
using namespace std;

class Solution {
public:
    int division(vector<int> &nums , int divisor){
        int sum = 0;
        for(int i=0;i<nums.size();i++){
            
            sum += (nums[i]+divisor -1)/divisor;
        }
        return sum;
    }
    int smallestDivisor(vector<int>& nums, int threshold) {
        int n=nums.size()-1;
        int low = 1;
        int high = *max_element(nums.begin(), nums.end());
        int val = 0;
        while(low<=high){
            int mid = low+(high-low)/2;
            if(division(nums , mid) <= threshold){
                val = mid;
                high = mid-1;
            }else{
                low = mid+1;
            }
            
        }
        return val;
    }
};

int main(){
    vector<int> nums = {44,22,33,11,1};
    Solution s;
    cout<<s.smallestDivisor(nums, 5);
    return 0;
}