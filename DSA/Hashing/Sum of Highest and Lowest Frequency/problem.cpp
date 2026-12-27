#include<iostream>
#include<vector>
#include<unordered_map>


using namespace std;

class Solution {
public:
    int sumHighestAndLowestFrequency(vector<int>& nums) {
        unordered_map<int , int> mp;
        int n = nums.size();
        int high =INT_MIN;
        int low = INT_MAX;
        for(int i=0;i<n;i++){
            mp[nums[i]]++;
        }
        for(auto it: mp){
            if(it.second >high){
                high = it.second;
            }
            if(it.second<low){
                low = it.second;
            }
        }
        int sum = high + low;
        cout<<low<<endl;
        cout<<high<<endl;
        cout<<"Sum: "<<sum<<endl;
        return high;
    }
};


int main(){
    vector<int>  nums = {1, 2, 2, 3, 3, 3};
    Solution s;
    s.sumHighestAndLowestFrequency(nums);
    return 0;
}