#include <iostream>
#include <vector>

using namespace std;

class Solution{
  public:
  int maxOnes(vector<int> &nums){
    int n = nums.size();
    int cnt = 0;
    int maxi = 0;

    for(int i=0;i<n;i++){
        if(nums[i]==1){
            cnt++;
            maxi = max(maxi , cnt) ;
        }else if(nums[i]==0){
            cnt =0;
        }
        maxi = max(maxi , cnt);
    }

    return maxi;
  }
  
};

int main(){
    Solution s;
    vector<int> arr = {1 ,0,0,1,1,1,0,0,0,1,1};
    int res = s.maxOnes(arr);
    cout<<res<<endl;
    return 0;
}