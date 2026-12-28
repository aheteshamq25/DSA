#include<iostream>
#include<vector>
#include<unordered_map>
 
using namespace std;

class Solution{
public:
    int lowerBound(vector<int> &nums, int x){
        int n = nums.size();
        int ans = n;
        int low = 0;
        int high = n-1;
        while(low<=high){
            int mid = low +(high-low)/2;
            if(x<=nums[mid]){
                ans = mid;
                high = mid-1;
            }else{
                low = mid +1;
            }
        }
        
        return ans;
    }
};
 
 
int main(){
    vector<int> nums = {3, 4, 4, 7, 8, 10};
    Solution s;
    cout<<s.lowerBound(nums , 5);
    return 0;
}