#include <iostream>
#include <vector>
#include<map>

using namespace std;

class Solution{
  public:
  vector<int> unionOfArray(vector<int> arr1, vector<int> arr2, int n , int m){
    map<int , int> freq;
    vector<int> nums;

    for(int i=0; i<n;i++){
        freq[arr1[i]]++;
    }

    for(int i=0; i<m;i++){
        freq[arr2[i]]++;
    }
    for(auto it: freq){
        nums.push_back(it.first);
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

    for(auto val : res){
        cout<<val<<" ";
    }


    return 0;
}