#include<iostream>
#include<vector>

using namespace std;

class Solution{
    public:
      int secondLargest(vector<int> &nums){
        int largest = nums[0];
        int sec =INT8_MIN;
        int n = nums.size();
        for(int i=0; i<n; i++){
            if(nums[i]>largest){
                sec = largest;
                largest = nums[i];
            }else if(nums[i]< largest && sec<nums[i]){
                sec = nums[i];
            }
           
        }
        return (sec == INT8_MIN)? -1: sec;
        
      }

};

int main(){
    Solution s;
    vector<int> arr = {-1,-23,-5,-67,-84,-55};
    int second = s.secondLargest(arr);
    cout<<second;
    return 0;
}
