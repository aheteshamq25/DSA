#include<iostream>
#include<vector>
#include<string>
#include<unordered_map>
 
using namespace std;

class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char , int> mp1;
        unordered_map<char , int> mp2;
        if(s.size()!=t.size()){
            return false;
        }
        for(int i=0; i<s.size();i++){
            mp1[s[i]]++;
            mp2[t[i]]++;
        }
        for(auto it: mp1){
            if(mp2.count(it.first) == 0){
                return false;
            }
            if(it.second != mp2[it.first]){
                return false;
            }
        }
        return true;
    }
};

int main(){
    string s = "anagram";
    string t = "nagaram";
    Solution sol;
    cout<<sol.isAnagram(s,t);
    return 0;
}