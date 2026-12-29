#include<iostream>
#include<vector>
#include<unordered_map>
 
using namespace std;

class Solution {
public:
    int countOccurrences(vector<int>& arr, int target) {
        int n = arr.size();
        int cnt = 0;
        for(int i=0;i<n;i++){
            if(target == arr[i]){
                cnt++;
            }
        }
        return cnt;
    }
};
 
int main(){
    vector<int> arr ={0, 0, 1, 1, 1, 2, 3};
    Solution s;
    cout<<s.countOccurrences(arr, 1);

    return 0;
}