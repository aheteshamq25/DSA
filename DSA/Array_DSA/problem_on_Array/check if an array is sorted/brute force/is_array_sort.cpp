#include<iostream>
#include<vector>
using namespace std;

int isArraySort(vector<int> &nums, int n){
    n = nums.size();
    int low = 0;
    int high = nums[n];
    if(n==0 ||n==1){
        cout<<"sort"<<endl;
    }

    for(int i= 1; i<=n; i++){
        if(nums[low]<=nums[i]){
            cout<<"Sort"<<endl;
            low++;

        }else{
            cout<<"unsort"<<endl;
            break;
        }
    }



    return 0;
}

int main(){
    vector<int> arr = {1,2,3,4,5,6,7,10,9};
    isArraySort(arr , arr.size());
    return 0;
}