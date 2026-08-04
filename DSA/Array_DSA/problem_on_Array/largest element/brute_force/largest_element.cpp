#include <iostream>
#include <vector>
#include <algorithm>

/*
Time Complexity: O(N log N), 
    where N is the size of the array,
     as we are sorting the array.

Space Complexity: O(1), as we are using a constant

*/

using namespace std;

    int largestElement(vector<int> &nums , int n){
        n = nums.size();

        sort(nums.begin(), nums.end());
        cout<<nums[n-1];

        return 0;

    }


int main(){
    vector<int> arr = {2,34,344,55,6,0,9};
    largestElement(arr, 7);
    return 0;
}