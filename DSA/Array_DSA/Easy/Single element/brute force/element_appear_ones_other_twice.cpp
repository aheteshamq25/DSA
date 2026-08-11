#include<iostream>
#include<vector>

using namespace std;

class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int n = nums.size();
        int cnt;
        for(int i=0; i<n;i++){
            int num = nums[i];
            cnt =0;
            for(int j=0;j<n;j++){
                if(nums[j] == num){
                    cnt++;
                }
            }
        }

        return cnt;
        
    }
};

int main(){
    Solution s;
    vector<int> arr = {2,2,1};
    int res = s.singleNumber(arr);
    cout<<res<<endl;
    
    return 0;
}