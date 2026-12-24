#include<iostream>
#include<vector>

using namespace std;

class Solution{
    public:
    vector<int> sortArray(vector<int> &nums){
        int n = nums.size();
        int cnt1 =0;
        int cnt2 =0;
        int cnt3 =0;
        for(int i=0;i<n;i++){
            if(nums[i]==0){
                cnt1++;
            }else if(nums[i]==1){
                cnt2++;
            }else{
                cnt3++;
            }
        }
        nums.clear();
        for(int i=0;i<cnt1;i++){
            nums.push_back(0);
        }
        for(int i=0;i<cnt2;i++){
            nums.push_back(1);
        }
        for(int i=0;i<cnt3;i++){
            nums.push_back(2);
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
