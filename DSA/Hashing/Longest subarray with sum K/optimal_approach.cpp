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
        int maxLength = 0;
        unordered_map<int,int> mp{{0 , -1}};
        for(int i=0; i<n; i++){
            prefixSum +=nums[i];
            if(prefixSum == k){
                maxLength = max(maxLength , i+1);
            }
            int remain = prefixSum -k;
            if(mp.find(remain) !=mp.end()){
                int len = i - mp[remain];
                maxLength = max(maxLength , len);
            }
            if(mp.find(prefixSum) == mp.end()){
                mp[prefixSum] = i;
            }
        }
        cout<<maxLength<<endl;
        return maxLength;

    }
};

int main(){
    vector<int> nums = {1,2,1,2,1};
    int k =3;
    Solution s;
    s.longestSubarray(nums, k);
    return 0;
}


