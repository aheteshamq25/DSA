#include<iostream>
#include<vector>
#include<unordered_map>
 
using namespace std;
 
class Solution {
public:
    int findKRotation(vector<int> &nums)  {
        int n= nums.size();
        int low =0;
        int high = n-1;
        while(low<high){
            int mid = low +(high-low)/2;
            if(nums[mid]> nums[high]){
                low = mid+1;
            }else{
                high = mid-1;
            }
        }
        cout<<low<<endl;
        return low;
    }
};

int main(){
    vector<int> nums = {3, 4, 5, 1, 2};
    Solution s;
    s.findKRotation(nums);
    return 0;
}