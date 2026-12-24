
#include<iostream>
#include<vector>

// Dutch National Flag algorithm;

using namespace std;

class Solution{
    public:
    vector<int> sortArray(vector<int> &nums){
        int low =0;
        int mid = 0;
        int high = nums.size()-1;
        while(mid<=high){
            if(nums[mid]==0){
                swap(nums[low] , nums[mid]);
                low++;
                mid++;
            }else if(nums[mid]==1){
                mid++;
            }else{
                swap(nums[mid], nums[high]);
                high--;
            }

        }
        return nums;
    }

};

int main(){
    Solution s;
    vector<int> nums ={1,2,1,0,1,2,0,0,1,1,2,1};
    vector<int> arr = s.sortArray(nums);
    for(auto x: arr){
        cout<<x<<" ";
    }
    return 0;
}
