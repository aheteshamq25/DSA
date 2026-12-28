#include<iostream>
#include<vector>
#include<unordered_map>
 
using namespace std;
 
class Solution {
public:
    int floor (vector<int>& nums, int x){
        int n = nums.size();
        int ans = n;
        int low = 0;
        int high = n-1;
        while(low<=high){
            int mid = (low+high)/2;
            if(x>=nums[mid]){
                ans = nums[mid];
                low = mid +1;
            }else{
                high = mid-1;
            }
        }
        return ans;
    }
    int ceiling(vector<int>& nums, int x){
        int n = nums.size();
        int ans = n;
        int low = 0;
        int high = n-1;
        while(low<=high){
            int mid = (low+high)/2;
            if(x<=nums[mid]){
                ans = nums[mid];
                high = mid-1;
            }else{
                low = mid +1;
            }
        }
        return ans;
    }
    vector<int> getFloorAndCeil(vector<int>& nums, int x) {
        vector<int> temp;
        temp.push_back(floor( nums,x));
        temp.push_back(ceiling( nums,x));
        if(temp.empty()) return {-1};
        return temp;
    }
};
 
int main(){
    vector<int> nums = {3, 4, 4, 7, 8, 10};
    Solution s;
    vector<int> res = s.getFloorAndCeil(nums , 5);
    for(auto it: res){
        cout<<it<<" ";
    }
    return 0;
}