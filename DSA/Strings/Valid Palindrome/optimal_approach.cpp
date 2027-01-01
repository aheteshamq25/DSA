#include<iostream>
#include<vector>
#include<string>
 
using namespace std;
class Solution {
public:
    bool isPalindrome(string s) {
        string str = "";
        if(s.empty()) return true;
        for(char ch: s){
            if(isalnum(static_cast<unsigned char>(ch))){
                str += tolower(static_cast<unsigned char>(ch));
            }
        }
        int left =0;
        int right = str.length()-1;
        while(left<=right){
            if(str[left]!= str[right]){
                return false; 
            }else{
                left++;
                right--;
            }
    
        }
        return true;

    }
};

int main(){
    string s = "A man, a plan, a canal: Panama";
    Solution str;
    str.isPalindrome(s);
    return 0;
}