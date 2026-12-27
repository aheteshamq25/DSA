#include<iostream>
#include<vector>
#include<unordered_map>


using namespace std;

class Solution {
public:
    int secondMostFrequentElement(vector<int>& nums) {
        unordered_map<int, int> mp;
        int n = nums.size();
        int maxfreq = 0;
        int secfreq = 0;
        int secElement = INT_MAX;
        for(int i=0; i<n; i++){
            mp[nums[i]]++;
        }
        for(auto it: mp){
            if(it.second>maxfreq){
                secfreq = maxfreq;
                maxfreq = it.second;
            }
            if(it.second> secfreq && it.second<maxfreq){
                secfreq = it.second ;
                secElement = it.first;
            }
        }
        if (secfreq == 0) return -1;
        for(auto it: mp){
            if(it.second == secfreq){
                secElement = min(secElement , it.first);
            }
        }
        cout<<secElement<<endl;
        return secElement;
        
    }
};

int main(){
    vector<int>  nums = {4, 4, 5, 5, 6, 7};
    Solution s;
    s.secondMostFrequentElement(nums);
    return 0;
}