#include<iostream>
#include<vector>
#include<map>

using namespace std;

class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> temp;
        map<int , int> mp;
        int n = bulbs.size();
        for(int i=0;i<n;i++){
            mp[bulbs[i]]++;
        }
        for(auto it: mp){
            if(it.second %2 !=0){
                temp.push_back(it.first);
            }
        }
        return temp;
    }
};

int main(){
    vector<int> bulbs ={10,30,20,10};
    Solution s;
    vector<int> res=  s.toggleLightBulbs(bulbs);
    for(auto it: res){
        cout<<it<<" ";
    }
    return 0;
}