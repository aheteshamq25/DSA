#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

class Solution {
    public:
    int reverse(vector<int> &nums, int start, int end){
        while(start<end){
            swap(nums[start], nums[end]);
            start++;
            end--;
        }
    }
    vector<int> moveZeroes(vector<int> &nums){
       int n = nums.size();
       int j =-1;

       for(int i=0;i<n; i++){
        if(nums[i]==0){
            j =i;
            break;
        }
       }
       if(j==-1) return nums;

       for(int i=j+1;i<n;i++){
        if(nums[i]!=0){
            swap(nums[i], nums[j]);
            j++;
        }
       }
       return nums;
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