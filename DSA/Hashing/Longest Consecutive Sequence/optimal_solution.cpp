#include<iostream>
#include<vector>
#include<unordered_set>


using namespace std;

class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int longest = 0;
        int n = nums.size();
        unordered_set<int > st;

        for(int i=0;i<n; i++){
            st.insert(nums[i]);
        }

        for(auto it: st){
            if(st.find(it -1)== st.end()){
                int k = it;
                int cnt = 1;
                while(st.find(k+1)!=st.end()){
                    cnt++;
                    k = k+1;
                }
                longest = max(cnt , longest);
            }
        }
        
        cout<<longest<<endl;
        return longest;

    }
};

int main(){
    vector<int> nums = {0,3,7,2,5,8,4,6,0,1};    
    Solution s;

    s.longestConsecutive(nums);
    return 0;
}