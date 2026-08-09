#include <iostream>
#include <vector>
#include<set>

using namespace std;

class Solution{
  public:
  vector<int> unionOfArray(vector<int> arr1, vector<int> arr2, int n , int m){
    set<int> st;
    vector<int> nums;
    for(int i=0;i<n;i++){
        st.insert(arr1[i]);
    }
    for(int i=0;i<m;i++){
        st.insert(arr2[i]);
    }
    for(auto it: st){
        nums.push_back(it);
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