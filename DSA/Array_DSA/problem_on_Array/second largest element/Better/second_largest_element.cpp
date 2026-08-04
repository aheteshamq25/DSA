#include<iostream>
#include <vector>
#include<climits>
using namespace std;

/*
Time Complexity: O(N), we do two linear traversals in our array.

Space Complexity: O(1), as we are using a constant amount of space for variables.

*/

int getElement(vector<int> &nums, int n){
    int smallest = INT_MAX;
    int secondSmallest = INT_MAX;
    int largest = INT_MIN;
    int secondLargest = INT_MIN;
    if(n==0 || n==1){
        cout<<-1<<" "<<-1;
    }

    for(int i =0; i<n;i++){
        smallest = min(smallest , nums[i]);
        largest = max(largest , nums[i]);
    }

    for(int i = 0;i<n ; i++){
        if(nums[i]> secondLargest &&  nums[i]!= largest){
            secondLargest= nums[i];
        }
        if(nums[i]<secondSmallest && nums[i] != smallest){
            secondSmallest = nums[i];
        }
    }

    cout <<"The second largest is: "<<secondLargest<<endl;
    cout <<"The second smallest is: "<<secondSmallest<<endl;

    return 0;
    
}

int main(){
    vector<int> arr ={1,5,3,6,8,10};
    getElement(arr , arr.size());
    return 0;
    
}