#include <iostream>
#include <vector>

using namespace std;

class Solution{
  public:
  vector<int> unionOfArray(vector<int> arr1, vector<int> arr2, int n , int m){
    int i =0;  //pointing --> arr1
    int j=0;   //pointing --> arr2
    vector<int> nums;
    while(i<n && j<m){
        if(arr1[i]<=arr2[j]){
            if(nums.empty()|| nums.back()!= arr1[i]){
                nums.push_back(arr1[i]);
                i++;
            }
        }
        else if(arr2[j]<arr1[i]){
            if(nums.empty()|| nums.back()!= arr2[j]){
                nums.push_back(arr2[j]);
                j++;
            }
        }
        else{
            if(nums.empty()|| nums.back()!= arr1[i]){
                nums.push_back(arr1[i]);
                i++;
                j++;
            }
        }
    }
    while(i<n){
        if(nums.empty()|| nums.back()!= arr1[i]){
            nums.push_back(arr1[i]);
            i++;
        }
    }
    while(j<m){
       if(nums.empty()|| nums.back()!= arr2[j]){
            nums.push_back(arr2[j]);
            j++;
        }
    }

    return nums;

  }
};

int main(){
    int n =7;
    int m=9;
    vector<int> arr1 = {1,2,3,4,5,6,7};
    vector<int> arr2 = {0,2,3,4,5,6,7,12,20};

    Solution s;
    vector<int> res = s.unionOfArray(arr1,arr2 , n, m);

    for(auto &val : res){
        cout<<val<<" ";
    }

    return 0;
}