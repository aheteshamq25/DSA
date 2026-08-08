#include<iostream>
#include<vector>

using namespace std;

class Solution{
    public:
    int rightRotateByK(vector<int> &nums, int k){
        int n= nums.size();
        k = k%n;
        vector<int> temp;
        for(int i = n-k; i<n;i++){
            temp.push_back(nums[i]);
        }
        for(int i= n-k-1; i>=0;i--){
            nums[i+k] = nums[i];
        }
        for(int i =0; i<k;i++){
            nums[i] = temp[i];
        }

        for(auto x: nums){
            cout<<x<<" ";
        }

        return 0;
    }
};

int main(){
    Solution s;
    vector<int> arr = {1,2,3,4,5,6,7,8};
    s.rightRotateByK(arr, 3);
    return 0;
}