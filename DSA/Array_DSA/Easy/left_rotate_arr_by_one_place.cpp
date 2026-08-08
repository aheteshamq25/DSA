#include<iostream>
#include<vector>

using namespace std;

vector<int> rotateArray(vector<int> &arr){
    int n = arr.size();
    if(n==0) return arr;
    int temp = arr[0];
    for(int i =1; i<n; i++){
        arr[i-1] = arr[i];
    }
    arr[n-1]=temp;

    // print rotated array
    for(int x: arr) cout<<x<<" ";
    cout<<"\n";

    return arr;
}
int main(){
    vector<int> nums;
    nums = {1 , 3, 4, 5, 6, 7};

    rotateArray(nums);
    
    return 0;
}