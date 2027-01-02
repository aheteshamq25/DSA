#include<iostream>
#include<vector>
#include<string>
#include<unordered_map>
 
using namespace std;

/*
Constraints:
1 <= s.length <= 5 * 104
t.length == s.length
s and t consist of any valid ascii character.

*/
class Solution {
public:
    bool isIsomorphic(string s, string t) {
        int n = s.length();
        unordered_map<char , char> mp1;
        unordered_map<char , char> mp2;
        for(int i=0; i<n; i++){
            if(mp1.count(s[i]) && mp1[s[i]] !=t[i]){
                return false;
            }
            if(mp2.count(t[i]) && mp2[t[i]] !=s[i]){
                return false;
            }
            mp1[s[i]] = t[i];
            mp2[t[i]] = s[i];

        }
        return true;
    }
};

int main(){
    string s = "paper";
    string t = "title";
    Solution str;
    cout<<str.isIsomorphic(s,t);
    return 0;
}