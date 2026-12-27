#include<iostream>
#include<vector>
#include<unordered_map>

using namespace std;

class Solution {
public:
    int firstUniqueFreq(vector<int>& nums) {
        unordered_map<int,int> mp;
        int n = nums.size();
        int num = 0;
        for(int i=0;i<n;i++){
            mp[nums[i]]++;
        }
        unordered_map<int, int> freqcnt;
        for(auto it: mp){
            freqcnt[it.second]++;
        }

        for(int i=0; i<n;i++){
            if(freqcnt[mp[nums[i]]]==1){
                num = nums[i];
                break;
            }
        }
        if(num ==0) {
            cout<<num<<endl;
            return -1;
        }
        cout<<num<<endl;
        return num;
    }
};

int main(){
    vector<int> nums ={20,20,10,30,30,30};
    Solution s;
    s.firstUniqueFreq(nums);

    return 0;
}