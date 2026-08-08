#include<iostream>
#include<vector>
using namespace std;

class Solution{
    public:
    int reverse(vector<int> &nums, int start , int end){
        while(start<end){
            swap(nums[start], nums[end]);
            start++;
            end--;
        }
    }

    vector<int> rightRotate(vector<int> &nums , int k){
        int n = nums.size();
        k = k%n;
        if(n==0|| n==1) return nums;
        
        reverse(nums , 0 , n-1);
        reverse(nums , 0 , k-1);
        reverse(nums , k , n-1);
        return nums;
    }

};

int main(){
    Solution s;
    vector<int> arr = {1,3,5,7,9,10,11};
    vector<int> res = s.rightRotate(arr , 3);

    for(int x: res){
        cout<<x<<" ";
    }
    return 0;

}