#include<iostream>
#include<vector>

using namespace std;

bool isArraySort(vector<int>&nums , int n){
    
    n = nums.size();

    if(n ==0 ||n==1){
        return true;
    }

    for(int i=1; i<=n;i++){
        if(nums[i]<nums[i-1]){
            cout<<"False"<<endl;
            return false;
        }
        
    }
    cout<<"True"<<endl;
    return true;

}

int main(){
    vector <int> arr = {1, 3,4 ,5};
    isArraySort(arr, arr.size()-1);
}