#include<iostream>

using namespace std;

class Solution {
public:
    void pattern7(int n) {
        int spacer = n-1;
        int i,j,k;
        for(i =0;i<n;i++){
            for(j =0; j<spacer;j++){
                cout<<" ";
            }
            for(k =0; k<2*i+1;k++){
                cout<<"*";
            }
            spacer--;
            cout<<endl;
        }
    }
};

int main(){
    Solution s;
    s.pattern7(5);
    return 0;
}