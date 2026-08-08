#include<iostream>
#include<vector>
using namespace std;

class Solution {
    public:
    vector<int> moveZeroes(vector<int> &nums){
        int n = nums.size();
        vector<int> temp;
        int idx = 0;
        if(n==0||n==1) return nums;
        for(int i=0;i<n;i++){
            if(nums[i]!=0){
                temp.push_back(nums[i]);
                idx++;
            }
        }
        for(int i=0; i<n-idx;i++){
            temp.push_back(0);
        }
        return temp;
        
    }

};

int main(){
    Solution s;
    vector<int> arr = {1,0,2,3,0,5,6,0,7};
    vector<int> res = s.moveZeroes(arr);
    for(auto x: res){
        cout<<x<<" ";
    }
    return 0;
}