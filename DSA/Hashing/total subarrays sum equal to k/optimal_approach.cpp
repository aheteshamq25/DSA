#include<iostream>
#include<vector>
#include<unordered_map>

using namespace std;
// nums = [10, 5, 2, 7, 1, 9],  k=15
class Solution{
public:
    int longestSubarray(vector<int> &nums, int k){
        int n = nums.size();
        int prefixSum = 0;
        int cnt = 0;
        unordered_map<int,int> mp{{0 , 1}};
        for(int i=0; i<n; i++){
            prefixSum +=nums[i];
            int remain = prefixSum -k;
            cnt += mp[remain];
            mp[prefixSum] +=1;

        }
        cout<<cnt<<endl;
        return cnt;
    }
};

int main(){
    vector<int> nums = {1,2,1,2,1};
    int k =3;
    Solution s;
    s.longestSubarray(nums, k);
    return 0;
}


