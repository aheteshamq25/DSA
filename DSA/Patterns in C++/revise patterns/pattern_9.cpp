#include<iostream>

using namespace std;


class Solution {
public:
    void pattern7(int n) {
        int i,j,k;
        for(i=0;i<n;i++){
            for(j=0;j<n-i-1;j++){
                cout<<" ";
            }
            for(j=0;j<2*i+1;j++){
                cout<<"*";
            }
            cout<<endl;
        }

        for(i=0;i<n;i++){
            for(j=0;j<i;j++){
                cout<<" ";
            }
            for(j=0; j<2*n -(2*i+1); j++){
                cout<<"*";
            }
            cout<<endl;
        }
    }
};

int main(){
    Solution s;
    s.pattern7(5);
    return 0;
}