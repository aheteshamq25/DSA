#include<iostream>
#include<vector>
#include<unordered_map>
 
using namespace std;
 
class Solution {
public:
    int findMin(vector<int>& nums) {
        int low = 0;
        int high = nums.size() - 1;

        while (low < high) {
            int mid = low + (high - low) / 2;

            if (nums[mid] > nums[high]) {
                low = mid + 1;
            } 
            else {
                high = mid;
            }
        }

        return nums[low];
    }
};
 
int main(){
    vector<int> nums ={11,12,13,14,15};
    Solution s;
    s.findMin(nums);
    return 0;
}