#include<iostream>
#include<vector>
using namespace std;

class Solution{
    public:
    int leftRotate(vector<int>&nums){
        int n = nums.size();
        int begin = nums[0];
        vector<int>temp;
        for(int i=0; i<n;i++){
            temp.push_back(nums[i+1]);
        }
        temp[n-1] = begin;

        for(int i=0; i<n;i++){
            cout<<temp[i]<<" ";
        }

        return 0;

    }
};

int main(){
    Solution s;
    vector<int> arr = {0,2,3,4,5,6};
    s.leftRotate(arr);
    return 0;
}