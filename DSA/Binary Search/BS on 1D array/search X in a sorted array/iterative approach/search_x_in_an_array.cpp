#include<iostream>
#include<vector>


using namespace std;

class Solution{
    public:
    int binarySearch(vector<int> &nums , int target){
        int n = nums.size();
        int low = 0;
        int high = n-1;
        while(low<high){
            int mid =(high+low)/2;
            if(nums[mid]== target){
                return mid;
            }
            else if(nums[low] <target){
                low = mid +1;
            }
            else{
                high = mid - 1;
            }
        }
        
        return -1;
    }

};

int main(){
    Solution s;
    vector<int> arr = {0, 1,2,4,5,6,8};
    int res = s.binarySearch(arr , 6);
    cout<<res<<endl;
    return 0;
}
