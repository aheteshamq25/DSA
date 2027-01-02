#include<iostream>
#include<vector>
#include<string>
#include<unordered_map>
 
using namespace std;

class Solution {
public:
    string rotate(string s){
        char str = s[0];
        for(int i = 0; i< s.size(); i++){
            s[i] = s[i+1];
        }
        s[s.size()-1] = str;
        return s;
    }

    bool rotateString(string s, string goal) {
        if(s == goal) return true;
        string str = s;
        for(int i =0; i< s.size(); i++){
            str = rotate(str);
            if(str == goal){
                break;
            }
        }
        if(str == goal) return true;
        return false;
    }
};

int main(){
    string s = "abcde";
    string goal = "cdeab";
    Solution res;
    cout<<res.rotateString(s , goal);
    return 0;
}
