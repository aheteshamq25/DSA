#include<iostream>
#include<vector>
#include<unordered_set>

using namespace std;
// nums = [10, 5, 2, 7, 1, 9],  k=15
class Solution{
public:
    int longestSubarray(vector<int> &nums, int k){
        int n = nums.size();
        int longest =0;

        for(int i= 0; i<n; i++){
            int sum = 0;
            for(int j=i;j<n;j++){
                sum += nums[j];
                if(sum ==k){
                    longest = max(longest , j -i +1);
                }
            }
        }
        cout<<longest<<endl;
        return longest;
        
    }
};

int main(){
    vector<int> nums = {10, 5, 2, 7, 1, 9};
    int k =15;
    Solution s;
    s.longestSubarray(nums, k);
    return 0;
}


