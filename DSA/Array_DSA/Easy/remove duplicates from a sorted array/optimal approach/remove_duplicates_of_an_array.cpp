#include<iostream>
#include<vector>

using namespace std;

class Solution{
    public:
    int removeDuplicates(vector<int>&nums){
        int n= nums.size();
        int low= 0;
        for(int i=1;i<n;i++){
            if(nums[i]!= nums[low]){
                nums[low+1] =nums[i];
                low++;
            }
        }
        for(int i=0;i<low+1;i++){
            cout<<nums[i]<<" ";
        }
        return 0;
        
    }
};

int main(){
    Solution s;
    vector<int>arr = {0,0,1,1,1,2,2,3,4};
    s.removeDuplicates(arr);
    return 0;
}