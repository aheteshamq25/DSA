#include<iostream>

using namespace std;


class Solution {
public:
    void pattern(int n) {
        int i,j,k;
        for(i=0;i<n;i++){
            for(j=0;j<i+1;j++){
                cout<<"*";
            }

            cout<<endl;
        }
        for(i=n-1; i>0;i--){
            for(j=i;j>0;j--){
                cout<<"*";
            }
            cout<<endl;
        }
        
    }
};

int main(){
    Solution s;
    s.pattern(5);
    return 0;
}