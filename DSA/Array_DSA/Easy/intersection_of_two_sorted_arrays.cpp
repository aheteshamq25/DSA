#include<iostream>

using namespace std;

class Solution {
public:
    vector<int> intersectionArray(vector<int>& nums1, vector<int>& nums2) {
        int n = nums1.size();
        int m = nums2.size();
        vector<int> temp;
        int i=0;
        int j=0;

        while(i<n && j<m){
            if (nums1[i] < nums2[j]) {
                i++;
            }
            else if (nums1[i] > nums2[j]) {
                j++;
            }
            else {
                if (temp.empty() ||
                    temp.back() != nums1[i]) {
                    temp.push_back(nums1[i]);
                }
 
                i++;
                j++;
            }
        }
        return temp;

    }
};

int main(){
    vector<int> nums1 = {1,2,4,7,9,10,12};
    vector<int> nums2 = {1,3,5,8,9,11,12};
    Solution s;
     vector<int> c = s.intersectionArray(nums1 , nums2);
     for(auto &x: c){
        cout<<x<<" ";
     }

    return 0;
}