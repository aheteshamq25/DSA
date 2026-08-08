#include<iostream>
#include<vector>

using namespace std;

class Solution{
    public:
    int leftRotate(vector<int> &nums){
        int n =nums.size();
        int firstElement = nums[0];
        for(int i= 1; i<n;i++){
            nums[i-1] = nums[i];
        }
        nums[n-1] = firstElement;

        for(int i=0;i<n;i++){
            cout<<nums[i]<<" ";
        }

        return 0;
    }

};

int main(){
    Solution s;
    vector<int> arr ={1,2,3,4,5,6};
    s.leftRotate(arr);
    return 0;
}