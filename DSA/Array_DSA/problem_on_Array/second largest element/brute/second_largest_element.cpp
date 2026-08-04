#include<iostream>
#include<algorithm>
#include<vector>

using namespace std;

/*
Time Complexity: O(N log N), for sorting the array.

Space Complexity: O(1), 
as we are using a constant amount of space for variables.
*/

int secondLargest(vector<int>&nums , int n){
    n = nums.size();
    sort(nums.begin(), nums.end());

    cout<<"The second largest element: "<<nums[n-2]<<endl;
    return 0;

}

int secondSmallest(vector<int>&nums , int n){
    n = nums.size();
    sort(nums.begin(), nums.end());

    cout<<"The second smallest element: "<<nums[1]<<endl;
    return 0;
}

int main(){
    vector<int> arr = {1,3,6,4,8,10};
    secondLargest(arr , 7);
    secondSmallest(arr , 7);
    return 0;
}