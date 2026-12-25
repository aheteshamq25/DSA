#include<iostream>
#include<vector>

using namespace std;

class Solution {
public:
    vector<int> generateRow(int row){
        long long ans =1;
        vector<int> ansRow;
        ansRow.push_back(ans);
        for(int col=1; col<row; col++){
            ans = ans* (row - col);
            ans = ans / col ;
            ansRow.push_back(ans);
        }
        return ansRow;


    }
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> pascal;
        for(int row=1;row<=numRows; row++){
            pascal.push_back(generateRow(row));
        }
        return pascal;
    }
};

int main(){
    Solution s;
    vector<vector<int>> arr = s.generate(4);
    for(int i=0; i<4;i++){
        for(int j=0; j<i+1; j++){
            cout<<arr[i][j];
        }
        cout<<endl;
    }
    return 0;
}