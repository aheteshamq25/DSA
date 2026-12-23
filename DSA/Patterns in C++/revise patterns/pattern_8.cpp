#include<iostream>

using namespace std;

/*
Given an integer n. 
You need to recreate the pattern given below for any value of N. 
Let's say for N = 5, 
the pattern should look like as below:

*********
 *******
  *****
   ***
    *
*/


class Solution {
public:
    void pattern7(int n) {
        int spacer =0;
        int i,j,k;
        for(i=n;i>=0;i--){
            for(j=0; j<spacer;j++){
                cout<<" ";
            }
            for(k=2*i+1;k>0;k--){
                cout<<"*";
            }
            spacer++;
            cout<<endl;
        }
        
    }
};

int main(){
    Solution s;
    s.pattern7(5);
    return 0;
}