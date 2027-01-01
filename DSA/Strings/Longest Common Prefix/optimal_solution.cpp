#include<iostream>
#include<vector>
#include<string>
#include<unordered_map>
 
using namespace std;
class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if(strs.empty()) return "";
        string prefix = strs[0];
        
        for(int i=1;i<strs.size();i++){
            int cnt = 0;
            for(int j=0; j<prefix.length() && j<strs[i].length();j++){
                if(prefix[j]==strs[i][j]){
                    cnt++;

                }else{
                    break;
                }
            }
            prefix = prefix.substr(0, cnt);
        }
        return prefix;

    }
};

int main(){
    vector<string> strs = {"flower", "flow", "flight"};
    Solution s;
    cout<<s.longestCommonPrefix(strs);
    return 0;
}