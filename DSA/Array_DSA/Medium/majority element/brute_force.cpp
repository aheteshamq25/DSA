#include<iostream>
#include<vector>

using namespace std;

class Solution{
    public:
     int majorityElement(vector<int>& nums){
        int target;
        int max = -1;
        for(int i=0;i<nums.size(); i++){
            target = nums[i];
            int cnt =0;
            
            for(int i=0; i<nums.size(); i++){

                if(target == nums[i]){
                    cnt++;
    
                }
            }
            if(cnt>max){
                max = cnt;
            }
        }
        cout<<target<<endl;
        return max;
     }
};

int main(){
    Solution s;
    vector<int> nums = {2,2,1,1,1,2,2};
    s.majorityElement(nums);


    return 0;
}